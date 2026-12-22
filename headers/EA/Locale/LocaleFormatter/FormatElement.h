#pragma once
#include "eastl/fixed_string_wchar_t_16_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x506ca, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Locale {
        namespace LocaleFormatter {
            class FormatElement
            {
            public:
                eastl::fixed_string_wchar_t_16_1_ mData;  // 0x0
                int mFlags;  // 0x34
                int mType;  // 0x38
                int mFieldSize;  // 0x3c
                int mSubFieldSize;  // 0x40
                const wchar_t * mpStart;  // 0x44
                const wchar_t * mpEnd;  // 0x48
                FormatElement(const EA::Locale::LocaleFormatter::FormatElement *);
                FormatElement();
                ~FormatElement();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FormatElement) == 0x4c, "EA::Locale::LocaleFormatter::FormatElement size mismatch vs pre-release PDB");
        }
    }
}
