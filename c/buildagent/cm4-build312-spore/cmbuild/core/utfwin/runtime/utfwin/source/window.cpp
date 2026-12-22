// Sources: src/auto/simple/EA_UTFWin_Window.cpp
#include "compat.h"
#include "EA/UTFWin/Window.h"

////////////////////////////////////////////////////////////
//	EA::UTFWin::Window::SetCommandId
//	Sets the id.
//
//	INPUT:		id - new value of mId
////////////////////////////////////////////////////////////
// EA_UTFWin_Window_SetCommandId @0x38 (App1_named.c:2026270, offset+name verified vs header)
void EA::UTFWin::Window::SetCommandId(unsigned int id)
{
    mId = id;
}

////////////////////////////////////////////////////////////
//	EA::UTFWin::Window::GetFillColor
//	Returns the fill color.
//
//	OUTPUT:		mFillColor
////////////////////////////////////////////////////////////
// EA_UTFWin_Window_GetFill @0x1b0 (App1_named.c:2027294)
// Тело читает поле 0x1b0 = mFillColor (unsigned int); GetFill обязан вернуть mpFillDrawable (0x1b4).
// Имя GetFill досталось телу из-за склейки одинаковых функций (/OPT:ICF) - это GetFillColor.
unsigned int EA::UTFWin::Window::GetFillColor()
{
    return mFillColor;
}
