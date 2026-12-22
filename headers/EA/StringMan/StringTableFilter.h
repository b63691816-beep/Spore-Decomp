#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/KeyFilter.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_set_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x56f03, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace StringMan {
        class StringTableFilter : public EA::ResourceMan::KeyFilter
        {
        public:
            StringTableFilter(const EA::StringMan::StringTableFilter *);
            StringTableFilter();
            virtual ~StringTableFilter();
            virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
            void AddType(unsigned int);
        private:
            eastl::hash_set_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mTypes;  // 0x4
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StringTableFilter) == 0x24, "EA::StringMan::StringTableFilter size mismatch vs pre-release PDB");
    }
}
