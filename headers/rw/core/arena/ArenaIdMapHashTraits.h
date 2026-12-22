#pragma once
namespace rw { class SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___; }
namespace rw { namespace core { namespace arena { class Arena; }}}
#include "rw/SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___.h"
// Generated from App1.pdb TPI stream - type_index=0x5534, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaIdMapHashTraits
            {
            public:
                static const unsigned int BadKey();
                static const rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ DefaultContained();
                static const unsigned int * GetKey(const rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ *);
                static rw::core::arena::Arena * * GetData(const rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ *);
                static rw::core::arena::Arena * * GetData(rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ *);
                static unsigned int Hash(unsigned int, const unsigned int *);
                static bool8 EqualTo(const unsigned int *, const unsigned int *);
                static unsigned int GetAlign();
            };

            static_assert(sizeof(ArenaIdMapHashTraits) == 0x1, "rw::core::arena::ArenaIdMapHashTraits size mismatch vs pre-release PDB");
        }
    }
}
