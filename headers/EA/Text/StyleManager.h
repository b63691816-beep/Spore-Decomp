#pragma once
#include "EA/Text/TextStyle.h"
#include "EA/Text/StyleManager_TextStyleEx.h"
#include "EA/Thread/Futex.h"
#include "eastl/fixed_hash_map_unsigned_int_EA__Text__StyleManager__TextStyleEx___8_9_1_eastl__hash_unsign_f547342c.h"
namespace EA { namespace Text { class TextStyle; }}
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c3c, size=0x120
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace Thread {
        class Futex;
    }
}

namespace EA {
namespace Text {
class StyleManager
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        typedef EA::Text::StyleManager_TextStyleEx TextStyleEx;
            StyleManager(const EA::Text::StyleManager *);
            StyleManager(EA::Allocator::ICoreAllocator *);
            virtual ~StyleManager();
            void SetAllocator(EA::Allocator::ICoreAllocator *);
            const EA::Text::TextStyle * GetStyle(unsigned int, EA::Text::TextStyle *);
            unsigned int AddStyle(unsigned int, const EA::Text::TextStyle *);
            void RemoveStyle(unsigned int);
            unsigned int EnumerateStyles(unsigned int *, unsigned int);
        protected:
            unsigned int GetUniqueStyleId();
            EA::Allocator::ICoreAllocator * mpCoreAllocator;  // 0x8
            eastl::fixed_hash_map_unsigned_int_EA__Text__StyleManager__TextStyleEx___8_9_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mStyleMap;  // 0xc
            unsigned int mnNextStyleId;  // 0xfc
            EA::Thread::Futex mMutex;  // 0x100
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(StyleManager) == 0x120, "EA::Text::StyleManager size mismatch vs pre-release PDB");
    }
}
