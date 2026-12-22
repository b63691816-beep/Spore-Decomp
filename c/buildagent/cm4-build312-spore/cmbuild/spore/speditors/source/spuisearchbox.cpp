// Sources: src/auto/typed/SP_cSPUISearchBox.cpp
#include "compat.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cSPUISearchBox.h"

////////////////////////////////////////////////////////////
//	SP::cSPUISearchBox::SetVisibility
//	Stores the visibility and applies it to the parent
//	window.
//
//	INPUT:		visibility - bool8
////////////////////////////////////////////////////////////
// SP_cSPUISearchBox_SetVisibility (SporeApp(V2).c:339902, name via by_body, retail body typed by App1.pdb layout)
void SP::cSPUISearchBox::SetVisibility(bool8 visibility)
{
    mIsVisible = (char)visibility;
    if (mWinParent.mpObject != 0) {
        mWinParent.mpObject->SetFlag(1, visibility);
    }
    return;
}
