#pragma once
namespace rw { class HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_; }
namespace rw { namespace core { namespace arena { class Arena; }}}
#include "rw/HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core_6583f913.h"
#include "rw/PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits_.h"
// Generated from App1.pdb TPI stream - type_index=0x5448, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaGroup
            {
            public:
                ArenaGroup(rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_ *);
                ArenaGroup();
                ~ArenaGroup();
                rw::core::arena::Arena * FindArena(unsigned int);
                void AddArena(rw::core::arena::Arena *);
                void RemoveArena(rw::core::arena::Arena *);
                void AddSharedArena(rw::core::arena::Arena *);
                void RemoveSharedArena(rw::core::arena::Arena *);
                rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_ * * GetArenaIdMap();
            private:
                rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_ * m_ArenaIdMap;  // 0x0
                void DoAddArena(rw::core::arena::Arena *);
                void DoRemoveArena(rw::core::arena::Arena *);
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ArenaGroup) == 0x4, "rw::core::arena::ArenaGroup size mismatch vs pre-release PDB");
        }
    }
}
