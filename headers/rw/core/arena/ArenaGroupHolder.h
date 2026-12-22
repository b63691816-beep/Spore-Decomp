#pragma once
namespace rw { class SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___; }
#include "rw/SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___.h"
// Generated from App1.pdb TPI stream - type_index=0x559b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaGroup;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class ArenaGroupHolder
            {
            public:
                ArenaGroupHolder(rw::core::arena::ArenaGroupHolder *);
                ArenaGroupHolder(unsigned int);
                ~ArenaGroupHolder();
                rw::core::arena::ArenaGroup * GetArenaGroup();
            private:
                rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ * m_buffer;  // 0x0
                rw::core::arena::ArenaGroup * m_arenaGroup;  // 0x4
            public:
                void __dflt_ctor_closure();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ArenaGroupHolder) == 0x8, "rw::core::arena::ArenaGroupHolder size mismatch vs pre-release PDB");
        }
    }
}
