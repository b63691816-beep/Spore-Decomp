// Sources: src/auto/simple/EA_App_IMEServerWin32.cpp
#include "compat.h"
#include "EA/App/IMEServerWin32.h"

////////////////////////////////////////////////////////////
//	EA::App::IMEServerWin32::SetInputMan
//	Sets the mp input man.
//
//	INPUT:		pInputMan - new value of mpInputMan
////////////////////////////////////////////////////////////
// SetInputMan @0xbc (SporeApp(V2).c:866509, FUN_0095fa40 via by_body, offset+name verified vs header)
void EA::App::IMEServerWin32::SetInputMan(EA::Input::InputMan * pInputMan)
{
    mpInputMan = pInputMan;
}

////////////////////////////////////////////////////////////
//	EA::App::IMEServerWin32::SetCanvas
//	Sets the mp canvas.
//
//	INPUT:		pCanvas - new value of mpCanvas
////////////////////////////////////////////////////////////
// SetCanvas_120320 @0xb8 (SporeApp(V2).c:1898794, FUN_00ff0380 via by_body, offset+name verified vs header)
void EA::App::IMEServerWin32::SetCanvas(EA::App::Canvas * pCanvas)
{
    mpCanvas = pCanvas;
}
