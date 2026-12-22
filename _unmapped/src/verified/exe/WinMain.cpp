// Точка входа SporeApp.exe.
// App1.pdb (SporeApp.obj): int __stdcall WinMain(HINSTANCE, HINSTANCE, char *cmdLine, int)
//   локальная переменная: EA::AppCommandLine commandLine (ebp-0x34)
// retail SporeApp.exe: FUN_00f48a20 (вызывается из __tmainCRTStartup 0x11e0ee0 после push 0x400000):
//   FUN_0092c1b0(local_38, param_3);    -> EA::AppCommandLine::AppCommandLine(const char *)
//   uVar1 = FUN_00f48850(local_38);     -> EAMain(EA::AppCommandLine &)
//   FUN_005d7450(local_38);             -> EA::AppCommandLine::~AppCommandLine()
#include "compat.h"
#include "EA/AppCommandLine.h"

int EAMain(EA::AppCommandLine &cmdLine);

#if defined(_MSC_VER)
int __stdcall WinMain(HINSTANCE__ *, HINSTANCE__ *, char *cmdLine, int)
#else
int OpenSporeWinMain(HINSTANCE__ *, HINSTANCE__ *, char *cmdLine, int)   // локальная проверка closure (g++)
#endif
{
    EA::AppCommandLine commandLine(cmdLine);
    return EAMain(commandLine);
}
