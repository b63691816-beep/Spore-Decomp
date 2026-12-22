#pragma once
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic__8ba245ab.h"
// Generated from App1.pdb TPI stream - type_index=0x132e3, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class TriggerConfigParser;
    }
}
namespace EA {
    namespace Input {
        class TriggerMap;
    }
}

namespace EA {
    namespace Input {
        class TriggerConfigParser
        {
        public:
            TriggerConfigParser(const EA::Input::TriggerConfigParser *);
            TriggerConfigParser(EA::Input::TriggerMap *, EA::Input::TriggerConfigParser *, const char *);
            bool8 Parse(const char *, const char *);
            bool8 DefineSymbol(const char *, unsigned int);
            bool8 LookupSymbol(const eastl::basic_string_char_eastl__allocator_ *, unsigned int *);
            int GetLineCount();
            int GetEntryCount();
        protected:
            EA::Input::TriggerMap * mpTriggerMap;  // 0x0
            EA::Input::TriggerConfigParser * mpParent;  // 0x4
            const char * mpPlatformName;  // 0x8
            int mLineCount;  // 0xc
            int mEntryCount;  // 0x10
            unsigned int mToken;  // 0x14
            unsigned int mTokenValue;  // 0x18
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mSymbols;  // 0x1c
            bool8 mSkip;  // 0x3c
        public:
            ~TriggerConfigParser();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TriggerConfigParser) == 0x40, "EA::Input::TriggerConfigParser size mismatch vs pre-release PDB");
    }
}
