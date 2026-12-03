#!/usr/bin/env python3
"""gen_ctier_vcproj.py - создаёт OpenSporeCTier.vcproj (VS2005, Win32 exe, язык C) и добавляет его в Spore.sln.

Это полностью машинный вариант SporeApp.exe: весь код - src/auto/c/ (Ghidra-декомпиляция -> C, gen_c_tier.py,
плюс поднятый x86 -> C, gen_lift.py). Исходный SporeApp.exe при работе не нужен (образ данных - в ghidra_image_*.c).
Не использует headers/ и библиотеки OpenSpore. Импорты Win32/DirectX/Steam - через LoadLibrary/GetProcAddress.
Перед списком файлов заново пишет src/auto/c/ghidra_syms.c (gen_ctier_syms.py: имена функций для лога падений).
  python3 tools/gen_ctier_vcproj.py
"""
import os, re, sys, glob, uuid
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gen_ctier_syms     # src/auto/c/ghidra_syms.c: function names for the crash log

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NAME = 'OpenSporeCTier'
VCPROJ = os.path.join(ROOT, NAME + '.vcproj')
SLN = os.path.join(ROOT, 'Spore.sln')
VCGUID = '{8BC9CEB8-8B4A-11D0-8D11-00A0C91BC942}'
LIBS = 'kernel32.lib'
# предупреждения Ghidra-кода (приведения указателей/целых, неизвестные прототипы, ...) отключены - их сотни тысяч
NOWARN = '4013;4018;4022;4024;4028;4029;4033;4047;4057;4087;4090;4100;4101;4102;4113;4133;4142;4146;4152;4189;4244;4245;4305;4306;4307;4309;4311;4312;4700;4715;4716;4996'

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
				AdditionalOptions="/bigobj /Oy-"
				Optimization="%(opt)s"
				AdditionalIncludeDirectories="&quot;$(SolutionDir)src/auto/c&quot;"
				PreprocessorDefinitions="WIN32;%(nd)s;_WINDOWS;_CRT_SECURE_NO_DEPRECATE;OPENSPORE_C_TIER"
				StringPooling="true"
				RuntimeLibrary="%(rt)s"
				BufferSecurityCheck="false"
				FloatingPointModel="0"
				WarningLevel="1"
				DebugInformationFormat="%(dbg)s"
				CompileAs="1"
				DisableSpecificWarnings="%(nowarn)s"
			/>
			<Tool Name="VCManagedResourceCompilerTool"/>
			<Tool Name="VCResourceCompilerTool"/>
			<Tool Name="VCPreLinkEventTool"/>
			<Tool
				Name="VCLinkerTool"
				AdditionalDependencies="%(libs)s"
				OutputFile="$(OutDir)\\SporeApp_CTier.exe"
				GenerateDebugInformation="true"
				GenerateMapFile="true"
				SubSystem="2"
				StackReserveSize="16777216"
				LargeAddressAware="2"
				RandomizedBaseAddress="1"
				TargetMachine="1"
			/>
			<Tool Name="VCManifestTool"/>
			<Tool Name="VCPostBuildEventTool"/>
		</Configuration>
''' % dict(name=name, opt='0' if debug else '1', nd='_DEBUG' if debug else 'NDEBUG',
           rt='3' if debug else '2', dbg='3' if debug else '3', libs=LIBS, nowarn=NOWARN)

def main():
    guid = None
    if os.path.exists(VCPROJ):
        m = re.search(r'ProjectGUID="(\{[^}]+\})"', open(VCPROJ, encoding='utf-8').read())
        guid = m and m.group(1)
    guid = guid or '{%s}' % str(uuid.uuid4()).upper()
    gen_ctier_syms.write()
    groups = [('decompiled', 'src/auto/c/c_*.c'), ('lifted', 'src/auto/c/lift_*.c'), ('image', 'src/auto/c/ghidra_image*.c'),
              ('runtime', 'src/auto/c/ghidra_[a-hj-z]*.c'), ('runtime', 'src/auto/c/ghidra_imports.c'), ('runtime', 'src/auto/c/ghidra_intrin.c'), ('main', 'src/auto/c/ctier_main.c')]
    seen = set(); byf = {}
    for flt, pat in groups:
        for p in sorted(glob.glob(os.path.join(ROOT, pat))):
            r = os.path.relpath(p, ROOT).replace(os.sep, '/')
            if r in seen or r.endswith('.chk.c'): continue
            seen.add(r); byf.setdefault(flt, []).append(r)
    files = ''
    for flt in ('main', 'runtime', 'image', 'decompiled', 'lifted'):
        lst = byf.get(flt, [])
        files += '\t\t<Filter Name="%s">\n' % flt + ''.join('\t\t\t<File RelativePath="%s"></File>\n' % s.replace('/', '\\') for s in lst) + '\t\t</Filter>\n'
    hdrs = sorted(os.path.relpath(p, ROOT).replace(os.sep, '\\') for p in glob.glob(os.path.join(ROOT, 'src/auto/c', '*.h')))
    files += '\t\t<Filter Name="headers">\n' + ''.join('\t\t\t<File RelativePath="%s"></File>\n' % h for h in hdrs) + '\t\t</Filter>\n'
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
    print('%s: %d files, GUID %s' % (os.path.basename(VCPROJ), len(seen), guid))

if __name__ == '__main__':
    main()
