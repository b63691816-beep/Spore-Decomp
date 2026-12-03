#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "cSPColorRGB.h"
// Extracted from SP::cPerfWarnings (nested class) to break circular include.
// SP/cPerfWarnings.h includes an eastl container of this type before cPerfWarnings is fully parsed.
// The `using cWarningInfo = SP::cPerfWarnings_cWarningInfo;` alias in SP/cPerfWarnings.h preserves the original nested-name spelling.
namespace SP {
    class cPerfWarnings_cWarningInfo
    {
    public:
        int mSlot;  // 0x0
        bool8 mLeft;  // 0x4
        cSPColorRGB mColor;  // 0x8
        int mLevel;  // 0x14
        eastl::basic_string_char_eastl__allocator_ mText;  // 0x18
        int mLimit;  // 0x28
        int mMaxLimit;  // 0x2c
        eastl::basic_string_char_eastl__allocator_ mLabel;  // 0x30
        float mStrength;  // 0x40
        cPerfWarnings_cWarningInfo(const SP::cPerfWarnings_cWarningInfo *);
        cPerfWarnings_cWarningInfo();
        cPerfWarnings_cWarningInfo(int, bool8, cSPColorRGB, int, const char *);
        ~cPerfWarnings_cWarningInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
