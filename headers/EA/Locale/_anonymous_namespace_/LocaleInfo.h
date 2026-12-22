#pragma once
#include "EA/Locale/eMeasurementSystem.h"
#include "EA/Locale/eRoadDrivingSide.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
#include "eastl/fixed_string_wchar_t_512_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x50703, size=0x10c4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Locale {
        enum eMeasurementSystem;
    }
}
namespace EA {
    namespace Locale {
        enum eRoadDrivingSide;
    }
}

namespace EA {
    namespace Locale {
        namespace {
            class LocaleInfo
            {
            public:
                eastl::fixed_string_wchar_t_16_1_ mLanguageId;  // 0x0
                eastl::fixed_string_wchar_t_16_1_ mCountryId;  // 0x34
                eastl::fixed_string_wchar_t_16_1_ mLocaleId;  // 0x68
                eastl::fixed_string_wchar_t_16_1_ mTimeFormat;  // 0x9c
                eastl::fixed_string_wchar_t_16_1_ mDateFormatShort;  // 0xd0
                eastl::fixed_string_wchar_t_16_1_ mDateFormatLong;  // 0x104
                eastl::fixed_string_wchar_t_16_1_ mCurrencyAmountFormat;  // 0x138
                eastl::fixed_string_wchar_t_16_1_ mCurrencyAmountFormatNegative;  // 0x16c
                eastl::fixed_string_wchar_t_16_1_ mFullNameFormat;  // 0x1a0
                eastl::fixed_string_wchar_t_16_1_ mWeekDaysLong;  // 0x1d4
                eastl::fixed_string_wchar_t_16_1_ mWeekDaysShort;  // 0x208
                eastl::fixed_string_wchar_t_16_1_ mMonthsLong;  // 0x23c
                eastl::fixed_string_wchar_t_16_1_ mMonthsShort;  // 0x270
                eastl::fixed_string_wchar_t_16_1_ mLanguageName;  // 0x2a4
                eastl::fixed_string_wchar_t_16_1_ mCountryName;  // 0x2d8
                eastl::fixed_string_wchar_t_16_1_ mLanguageNameEnglish;  // 0x30c
                eastl::fixed_string_wchar_t_16_1_ mCountryNameEnglish;  // 0x340
                eastl::fixed_string_wchar_t_16_1_ mCurrencySymbol;  // 0x374
                eastl::fixed_string_wchar_t_16_1_ mThousandsSeparatorSymbol;  // 0x3a8
                eastl::fixed_string_wchar_t_16_1_ mDecimalPointSymbol;  // 0x3dc
                eastl::fixed_string_wchar_t_16_1_ mAMPM;  // 0x410
                EA::Locale::eRoadDrivingSide mDrivingSide;  // 0x444
                EA::Locale::eMeasurementSystem mMeasurementSystem;  // 0x448
                int mCharacterSet;  // 0x44c
                int mbIME;  // 0x450
                eastl::fixed_string_wchar_t_16_1_ mOriginalLocaleId;  // 0x454
                eastl::fixed_string_wchar_t_512_1_ mLanguageData;  // 0x488
                eastl::fixed_string_wchar_t_512_1_ mCountryData;  // 0x89c
                eastl::fixed_string_wchar_t_512_1_ mCRTLocaleData;  // 0xcb0
                LocaleInfo(const LocaleInfo *);
                LocaleInfo();
                ~LocaleInfo();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(LocaleInfo) == 0x10c4, "EA::Locale::LocaleInfo size mismatch vs pre-release PDB");
        }
    }
}
