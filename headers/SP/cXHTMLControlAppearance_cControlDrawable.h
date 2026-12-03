#pragma once
// Extracted from SP::cXHTMLControlAppearance (Fix#41: nested-type-of-owner
// used by-pointer/by-value in eastl containers included before the nested
// class is defined in the owner's own body).
#include "EA/UTFWinExtras/WinXHTML.h"
#include "EA/AutoRefCount_EA__UTFWin__IDrawable_.h"

namespace SP {
    class cXHTMLControlAppearance_cControlDrawable
    {
    public:
        EA::UTFWinExtras::WinXHTML::tFormControlDrawable mControlType;  // 0x0
        EA::AutoRefCount_EA__UTFWin__IDrawable_ mpDrawable;  // 0x4
        cXHTMLControlAppearance_cControlDrawable(const SP::cXHTMLControlAppearance_cControlDrawable *);
        cXHTMLControlAppearance_cControlDrawable();
        ~cXHTMLControlAppearance_cControlDrawable();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
