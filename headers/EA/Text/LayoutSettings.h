#pragma once
#include "EA/Text/Direction.h"
#include "EA/Text/Script.h"
#include "EA/Text/TextStyle.h"
#include "EA/AutoRefCount_EA__Text__Font_.h"
#include "eastl/fixed_set_EA__AutoRefCount_EA__Text__Font__8_1_eastl__less_EA__AutoRefCount_EA__Text__Font_____.h"
#include "eastl/less_EA__AutoRefCount_EA__Text__Font___.h"
// Generated from App1.pdb TPI stream - type_index=0x16e42, size=0x37c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        enum Direction;
    }
}
namespace EA {
    namespace Text {
        enum Script;
    }
}
namespace EA {
    namespace Text {
        class TextStyle;
    }
}

namespace EA {
    namespace Text {
        class LayoutSettings
        {
        public:
            wchar_t mLocale[6];  // 0x0  (was [12] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
            EA::Text::Script mScript;  // 0xc
            EA::Text::Direction mDirection;  // 0x10
            eastl::fixed_set_EA__AutoRefCount_EA__Text__Font__8_1_eastl__less_EA__AutoRefCount_EA__Text__Font_____ mFontSelection;  // 0x14
            bool8 mbDynamicFontSelection;  // 0xf4
            EA::Text::TextStyle mTextStyleDefault;  // 0xf8
            bool8 mbEnableAutoHyphenation;  // 0x370
            bool8 mbCellTopPosition;  // 0x371
            float mfYScale;  // 0x374
            bool8 mbEnableLigatures;  // 0x378
            bool8 mbHideControlCharacters;  // 0x379
            bool8 mbDisplayZWG;  // 0x37a
            LayoutSettings(const EA::Text::LayoutSettings *);
            LayoutSettings();
            ~LayoutSettings();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(LayoutSettings) == 0x37c, "EA::Text::LayoutSettings size mismatch vs pre-release PDB");
    }
}
