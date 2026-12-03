#!/usr/bin/env python3
"""Генерирует OpenSpore.sln + проекты в формате Visual Studio 2005 (Format 9.00 / vcproj 8.00).
Запуск из корня дерева (где headers/, src/auto/stubbed/, tools/):
    python tools\\gen_vs2005_solution.py [--hdr-step 50] [--all-headers]
Проекты - статические библиотеки (ConfigurationType=4): Build = только компиляция, без линковки.
  src/auto/stubbed   - все src/auto/stubbed\\*.cpp
  headers_check  - по одному .cpp на заголовок (#include "..."); по умолчанию каждый N-й (--hdr-step),
                   --all-headers = все ~15346 (долго)
Настоящие SDK-типы: prelude.h подключает windows.h/d3d9.h/... и определяет COMPAT_USE_WIN_SDK.
"""
import argparse
import os
import uuid
from xml.sax.saxutils import quoteattr

ap = argparse.ArgumentParser()
ap.add_argument('--hdr-step', type=int, default=50)
ap.add_argument('--all-headers', action='store_true')
a = ap.parse_args()

PRELUDE = r'''// prelude.h - принудительно подключается (/FI) ко всем .cpp проектов VS2005.
// ВАЖНО: winsock2.h ДОЛЖЕН идти раньше windows.h (иначе windows.h тянет старый winsock.h -> C2011/C2375).
// Нужен Platform SDK. DirectX SDK (d3d9.h, dinput.h) необязателен: если его нет,
// определите COMPAT_NO_DX_SDK в Project Properties -> C/C++ -> Preprocessor (заглушки D3D/DInput останутся).
#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>
#include <windows.h>
#include <objbase.h>
#include <commctrl.h>
#include <ocidl.h>     // IConnectionPoint, IConnectionPointContainer
#include <comcat.h>    // ICatRegister
#include <ras.h>
#include <dbghelp.h>
#ifndef COMPAT_NO_DX_SDK
#define DIRECTINPUT_VERSION 0x0800
#include <d3d9.h>
#include <dinput.h>
#endif
#define COMPAT_USE_WIN_SDK
#include "compat.h"
'''

CRLF = '\r\n'


def write(path, text):
    os.makedirs(os.path.dirname(path) or '.', exist_ok=True)
    with open(path, 'w', encoding='utf-8', newline='') as f:
        f.write(text.replace('\r\n', '\n').replace('\n', CRLF))


def guid():
    return '{' + str(uuid.uuid4()).upper() + '}'


def vcproj(name, g, files, extra_defs=''):
    cfgs = ''
    for cfg, opt, dbg in (('Debug', '0', '_DEBUG'), ('Release', '2', 'NDEBUG')):
        cfgs += f'''		<Configuration
			Name="{cfg}|Win32"
			OutputDirectory="$(SolutionDir)build\\$(ConfigurationName)"
			IntermediateDirectory="$(SolutionDir)build\\$(ProjectName)\\$(ConfigurationName)"
			ConfigurationType="4"
			CharacterSet="2"
			>
			<Tool Name="VCPreBuildEventTool"/>
			<Tool
				Name="VCCLCompilerTool"
				Optimization="{opt}"
				AdditionalIncludeDirectories="&quot;$(SolutionDir)tools&quot;;&quot;$(SolutionDir)headers&quot;"
				PreprocessorDefinitions="WIN32;{dbg};_LIB;_CRT_SECURE_NO_DEPRECATE;COMPAT_NO_DX_SDK{extra_defs}"
				ForcedIncludeFiles="prelude.h"
				ExceptionHandling="1"
				WarningLevel="3"
				DebugInformationFormat="0"
				DisableSpecificWarnings="4099;4201;4244;4267;4996"
			/>
			<Tool Name="VCLibrarianTool"/>
			<Tool Name="VCPostBuildEventTool"/>
		</Configuration>
'''
    fl = ''.join(f'\t\t\t<File RelativePath={quoteattr(p)}></File>\n' for p in files)
    return f'''<?xml version="1.0" encoding="utf-8"?>
<VisualStudioProject
	ProjectType="Visual C++"
	Version="8.00"
	Name="{name}"
	ProjectGUID="{g}"
	RootNamespace="{name}"
	Keyword="Win32Proj"
	>
	<Platforms>
		<Platform Name="Win32"/>
	</Platforms>
	<ToolFiles/>
	<Configurations>
{cfgs}	</Configurations>
	<References/>
	<Files>
		<Filter Name="Source Files">
{fl}		</Filter>
	</Files>
	<Globals/>
</VisualStudioProject>
'''


# prelude.h рядом с compat.h
write('tools/prelude.h', PRELUDE)

# --- src/auto/stubbed
cpps = sorted(f for f in os.listdir('src/auto/stubbed') if f.lower().endswith('.cpp'))
g1 = guid()
write('auto_stubbed.vcproj', vcproj('src/auto/stubbed', g1, ['src/auto/stubbed\\' + f for f in cpps]))

# --- headers_check
hdrs = []
for root, _, fs in os.walk('headers'):
    for f in fs:
        if f.endswith('.h'):
            hdrs.append(os.path.relpath(os.path.join(root, f), 'headers').replace('\\', '/'))
hdrs.sort()
sel = hdrs if a.all_headers else hdrs[::max(1, a.hdr_step)]
gen = []
for i, h in enumerate(sel):
    p = 'vs2005/hdrcheck/h%05d.cpp' % i
    write(p, '// %s\n#include "%s"\n' % (h, h))
    gen.append(p.replace('/', '\\'))
g2 = guid()
write('headers_check.vcproj', vcproj('headers_check', g2, gen))
g3 = guid()
write('headers_layout.vcproj', vcproj('headers_layout', g3, gen, ';COMPAT_REAL_STATIC_ASSERT'))

# --- sln
SLN_T = '{8BC9CEB8-8B4A-11D0-8D11-00A0C91BC942}'
prj = [('src/auto/stubbed', 'auto_stubbed.vcproj', g1), ('headers_check', 'headers_check.vcproj', g2), ('headers_layout', 'headers_layout.vcproj', g3)]
sln = 'Microsoft Visual Studio Solution File, Format Version 9.00\n# Visual Studio 2005\n'
for n, f, g in prj:
    sln += f'Project("{SLN_T}") = "{n}", "{f}", "{g}"\nEndProject\n'
sln += 'Global\n\tGlobalSection(SolutionConfiguration) = preSolution\n\t\tDebug = Debug\n\t\tRelease = Release\n\tEndGlobalSection\n'
sln += '\tGlobalSection(ProjectConfiguration) = postSolution\n'
for _, _, g in prj:
    for c in ('Debug', 'Release'):
        sln += f'\t\t{g}.{c}.ActiveCfg = {c}|Win32\n\t\t{g}.{c}.Build.0 = {c}|Win32\n'
sln += '\tEndGlobalSection\n\tGlobalSection(SolutionProperties) = preSolution\n\t\tHideSolutionNode = FALSE\n\tEndGlobalSection\nEndGlobal\n'
write('OpenSpore.sln', sln)
print('src/auto/stubbed: %d cpp; headers_check: %d из %d заголовков' % (len(cpps), len(sel), len(hdrs)))
