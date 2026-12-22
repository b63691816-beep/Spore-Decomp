#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Extracted from SP::cSPPieMenu_tButton (nested class) to break circular include.
// SP/cSPPieMenu.h includes an eastl container of this type before cSPPieMenu is fully parsed.
// The `using tButton = SP::cSPPieMenu_tButton;` alias in SP/cSPPieMenu.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cSPPieMenu_tButton {
        public:
            eastl::basic_string_wchar_t_eastl__allocator_ text;  // 0x0
            int id;  // 0x10
            unsigned int text_color;  // 0x14
            cSPPieMenu_tButton(const SP::cSPPieMenu_tButton *);
            cSPPieMenu_tButton();
            ~cSPPieMenu_tButton();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
