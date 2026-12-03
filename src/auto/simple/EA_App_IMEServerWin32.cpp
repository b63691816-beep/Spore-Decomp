#include "compat.h"
#include "EA/App/IMEServerWin32.h"
// SetInputMan @0xbc (SporeApp(V2).c:866509, FUN_0095fa40 via by_body, offset+name verified vs header)
void EA::App::IMEServerWin32::SetInputMan(EA::Input::InputMan * pInputMan)
{
    mpInputMan = pInputMan;
}

// SetCanvas_120320 @0xb8 (SporeApp(V2).c:1898794, FUN_00ff0380 via by_body, offset+name verified vs header)
void EA::App::IMEServerWin32::SetCanvas(EA::App::Canvas * pCanvas)
{
    mpCanvas = pCanvas;
}

