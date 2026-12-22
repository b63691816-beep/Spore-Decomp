#pragma once
// PDB records this parameter type as a template-id, not a flattened instantiation: only a POINTER to it appears
// (Collator::BuildSortKey), no by-value use and no instantiation file exists. Forward-declared as a template so the
// pointer parameter parses; no size or layout is invented.
namespace eastl { template <class T, unsigned N, bool B> class fixed_string; }
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace eastl { class fixed_string_wchar_t_32_1_; }
#include "eastl/fixed_string_wchar_t_32_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d15, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Collator
        {
        public:
        enum SpecialCharOption {
                kSCOBlanked = 0,
                kSCONonIgnorable = 1,
                kSCOShifted = 2,
                kSCOShiftTrimmed = 3,
            };
        enum SortOption {
                kSONone = 0,
                kSOSpecialChars = 1,
                kSOLocaleFirst = 2,
                kSOCapitalsFirst = 3,
                kSOReverseAccents = 4,
            };
        class CollationElement
            {
            public:
                unsigned int mPrimary : 16;  // 0x0
                unsigned int mSecondary : 10;  // 0x0
                unsigned int mTertiary : 6;  // 0x0
            };
        enum AccentSortOption {
                kASODefault = 0,
                kASOForward = 1,
                kASOReverse = 2,
            };
            Collator(bool8, EA::Allocator::ICoreAllocator *);
            void SetLocale(const char *);
            void EnableCache(bool8, EA::Allocator::ICoreAllocator *, unsigned int);
            void SetSortOption(EA::Text::Collator::SortOption, int);
            int Compare(const wchar_t *, const wchar_t *);
            bool8 operator()(const wchar_t *, const wchar_t *);
        protected:
            static const unsigned int kFixedLength;  // static const/member (value not captured)
            void BuildSortKey(const eastl::fixed_string_wchar_t_32_1_ *, eastl::fixed_string<unsigned char, 32, true> *);
            char mLocale[8];  // 0x0
            EA::Text::Collator::SpecialCharOption mSpecialCharOption;  // 0x8
            bool8 mbLocaleFirst;  // 0xc
            bool8 mbCapitalsFirst;  // 0xd
            bool8 mbReverseAccents;  // 0xe
            bool8 mbForwardAccents;  // 0xf
        public:
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(Collator) == 0x10, "EA::Text::Collator size mismatch vs pre-release PDB");
    }
}
