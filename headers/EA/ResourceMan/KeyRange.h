#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/KeyFilter.h"
#include "eastl/pair_unsigned___int64_unsigned___int64_.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5255b, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class KeyRange : public EA::ResourceMan::KeyFilter
        {
        public:
            eastl::pair_unsigned_int_unsigned_int_ typeRange;  // 0x4
            eastl::pair_unsigned_int_unsigned_int_ groupRange;  // 0xc
            eastl::pair_unsigned___int64_unsigned___int64_ instanceRange;  // 0x18
            KeyRange(const EA::ResourceMan::KeyRange *);
            KeyRange();
            virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
            bool8 IsSingleKey();
            void GetLowerBounds(EA::ResourceMan::Key *);
            void GetUpperBounds(EA::ResourceMan::Key *);
            virtual ~KeyRange();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(KeyRange) == 0x28, "EA::ResourceMan::KeyRange size mismatch vs pre-release PDB");
    }
}
