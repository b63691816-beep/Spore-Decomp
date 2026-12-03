#!/usr/bin/env python3
"""gen_exe_vcproj.py - создаёт OpenSporeExe.vcproj (VS2005, Win32 exe) и добавляет его в Spore.sln.

Состав: src/auto/simple/*.cpp, src/auto/typed/*.cpp, src/auto/stubbed/*.cpp (восстановленный код),
src/verified/exe/*.cpp (WinMain, среда заглушек), src/auto/link_stubs/*.cpp (заглушки от gen_link_stubs.py).
Повторный запуск пересобирает список файлов (GUID проекта сохраняется).
  python3 tools/gen_exe_vcproj.py
"""
import os, re, glob, uuid

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NAME = 'OpenSporeExe'
VCPROJ = os.path.join(ROOT, NAME + '.vcproj')
SLN = os.path.join(ROOT, 'Spore.sln')
VCGUID = '{8BC9CEB8-8B4A-11D0-8D11-00A0C91BC942}'
EXCLUDE = set()          # файлы, которые не компилируются MSVC (если появятся)
GROUPS = [('src/auto/simple', 'src/auto/simple/*.cpp', None),
          ('src/auto/typed', 'src/auto/typed/*.cpp', 'typed_'),      # имена .obj пересекаются с src/auto/simple
          ('src/auto/stubbed', 'src/auto/stubbed/*.cpp', 'stubbed_'),
          ('decomp', 'src/verified/decomp/*.cpp', 'decomp_'),
          ('exe', 'src/verified/exe/*.cpp', None),
          ('link_stubs', 'src/auto/link_stubs/*.cpp', None)]
LIBS = 'kernel32.lib user32.lib gdi32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib winmm.lib ws2_32.lib dbghelp.lib rasapi32.lib'

def config(name, debug):
    return '''		<Configuration
			Name="%(name)s|Win32"
			OutputDirectory="$(SolutionDir)build\\$(ConfigurationName)"
			IntermediateDirectory="$(SolutionDir)build\\$(ProjectName)\\$(ConfigurationName)"
			ConfigurationType="1"
			CharacterSet="2"
			>
			<Tool Name="VCPreBuildEventTool"/>
			<Tool
				Name="VCCLCompilerTool"
				Optimization="%(opt)s"
				AdditionalIncludeDirectories="&quot;$(SolutionDir)tools&quot;;&quot;$(SolutionDir)headers&quot;"
				PreprocessorDefinitions="WIN32;%(nd)s;_WINDOWS;_CRT_SECURE_NO_DEPRECATE;COMPAT_NO_DX_SDK;OPENSPORE_EXE"
				ForcedIncludeFiles="prelude.h"
				ExceptionHandling="1"
				RuntimeLibrary="%(rt)s"
				WarningLevel="3"
				DebugInformationFormat="3"
				DisableSpecificWarnings="4099;4201;4244;4267;4996"
			/>
			<Tool Name="VCManagedResourceCompilerTool"/>
			<Tool Name="VCResourceCompilerTool"/>
			<Tool Name="VCPreLinkEventTool"/>
			<Tool
				Name="VCLinkerTool"
				AdditionalDependencies="%(libs)s"
				OutputFile="$(OutDir)\\SporeApp_OpenSpore.exe"
				GenerateDebugInformation="true"
				GenerateMapFile="true"
				SubSystem="2"
				TargetMachine="1"
			/>
			<Tool Name="VCManifestTool"/>
			<Tool Name="VCPostBuildEventTool"/>
		</Configuration>
''' % dict(name=name, opt='0' if debug else '2', nd='_DEBUG' if debug else 'NDEBUG',
           rt='1' if debug else '0', libs=LIBS)

def file_entry(rel, prefix):
    win = rel.replace('/', '\\')
    if not prefix:
        return '\t\t\t<File RelativePath="%s"></File>\n' % win
    out = '\t\t\t<File RelativePath="%s">\n' % win
    for c in ('Debug', 'Release'):
        out += ('\t\t\t\t<FileConfiguration Name="%s|Win32">\n'
                '\t\t\t\t\t<Tool Name="VCCLCompilerTool" ObjectFile="$(IntDir)\\%s$(InputName).obj"/>\n'
                '\t\t\t\t</FileConfiguration>\n') % (c, prefix)
    return out + '\t\t\t</File>\n'

def main():
    guid = None
    if os.path.exists(VCPROJ):
        m = re.search(r'ProjectGUID="(\{[^}]+\})"', open(VCPROJ, encoding='utf-8').read())
        guid = m and m.group(1)
    guid = guid or '{%s}' % str(uuid.uuid4()).upper()
    files = ''
    total = 0
    for flt, pat, prefix in GROUPS:
        srcs = sorted(os.path.relpath(p, ROOT).replace(os.sep, '/') for p in glob.glob(os.path.join(ROOT, pat)))
        srcs = [s for s in srcs if s not in EXCLUDE]
        total += len(srcs)
        files += '\t\t<Filter Name="%s">\n' % flt + ''.join(file_entry(s, prefix) for s in srcs) + '\t\t</Filter>\n'
    xml = ('<?xml version="1.0" encoding="utf-8"?>\n<VisualStudioProject\n\tProjectType="Visual C++"\n\tVersion="8.00"\n'
           '\tName="%s"\n\tProjectGUID="%s"\n\tRootNamespace="%s"\n\tKeyword="Win32Proj"\n\t>\n'
           '\t<Platforms>\n\t\t<Platform Name="Win32"/>\n\t</Platforms>\n\t<ToolFiles/>\n\t<Configurations>\n'
           % (NAME, guid, NAME)) + config('Debug', True) + config('Release', False) + \
          '\t</Configurations>\n\t<References/>\n\t<Files>\n' + files + '\t</Files>\n\t<Globals/>\n</VisualStudioProject>\n'
    open(VCPROJ, 'w', encoding='utf-8', newline='\r\n').write(xml)
    raw = open(SLN, 'rb').read()
    bom = raw.startswith(b'\xef\xbb\xbf')
    sln = raw.decode('utf-8-sig')
    if NAME + '.vcproj' not in sln:
        nl = '\r\n' if '\r\n' in sln else '\n'
        proj = 'Project("%s") = "%s", "%s.vcproj", "%s"%sEndProject%s' % (VCGUID, NAME, NAME, guid, nl, nl)
        sln = sln.replace('Global' + nl, proj + 'Global' + nl, 1)
        cfg = ''.join('\t\t%s.%s|Win32.%s = %s|Win32%s' % (guid, c, k, c, nl)
                      for c in ('Debug', 'Release') for k in ('ActiveCfg', 'Build.0'))
        sln = sln.replace('\tEndGlobalSection' + nl + '\tGlobalSection(SolutionProperties)',
                          cfg + '\tEndGlobalSection' + nl + '\tGlobalSection(SolutionProperties)', 1)
        open(SLN, 'w', encoding='utf-8-sig' if bom else 'utf-8', newline='').write(sln)
    print('%s: %d files, GUID %s' % (os.path.basename(VCPROJ), total, guid))

if __name__ == '__main__':
    main()
