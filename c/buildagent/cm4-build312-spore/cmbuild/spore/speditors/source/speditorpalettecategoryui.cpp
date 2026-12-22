// Sources: src/auto/typed/SP_cSPPaletteCategoryUI.cpp
#include "compat.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cSPPaletteCategoryUI.h"
#include "SP/cSPSwatch.h"

////////////////////////////////////////////////////////////
//	SP::cSPPaletteCategoryUI::SetVisibility
//	Shows or hides the category window, the preview swatch
//	and the UI holder.
//
//	INPUT:		isVisible - bool8
////////////////////////////////////////////////////////////
// SP_cSPPaletteCategoryUI_SetVisibility (SporeApp(V2).c:219202, name via by_body, retail body typed by App1.pdb layout)
void SP::cSPPaletteCategoryUI::SetVisibility(bool8 isVisible)
{
    if (mWinCategory.mpObject != 0) {
        mWinCategory.mpObject->SetFlag(1, isVisible);
    }
    if (mPreviewSwatch.mpObject != 0) {
        mPreviewSwatch.mpObject->SetVisibility(isVisible);
    }
    if (mWinEPUIHolder.mpObject != 0) {
        mWinEPUIHolder.mpObject->SetFlag(1, isVisible);
    }
    return;
}
