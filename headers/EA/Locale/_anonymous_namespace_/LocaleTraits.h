#pragma once
#include "eastl/fixed_string_wchar_t_16_1_.h"
#include "eastl/fixed_string_wchar_t_512_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x506d5, size=0xd10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Locale {
        namespace {
            class LocaleTraits
            {
            public:
                bool8 mbCurrentLocale;  // 0x0
                eastl::fixed_string_wchar_t_512_1_ mAliasLanguageData;  // 0x4
                eastl::fixed_string_wchar_t_512_1_ mAliasCountryData;  // 0x418
                eastl::fixed_string_wchar_t_512_1_ mAliasCRTLocaleData;  // 0x82c
                eastl::fixed_string_wchar_t_16_1_ mAliasLanguageId;  // 0xc40
                eastl::fixed_string_wchar_t_16_1_ mAliasCountryId;  // 0xc74
                eastl::fixed_string_wchar_t_16_1_ mLanguageId;  // 0xca8
                eastl::fixed_string_wchar_t_16_1_ mCountryId;  // 0xcdc
                LocaleTraits(const LocaleTraits *);
                LocaleTraits();
                ~LocaleTraits();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(LocaleTraits) == 0xd10, "EA::Locale::LocaleTraits size mismatch vs pre-release PDB");
        }
    }
}
