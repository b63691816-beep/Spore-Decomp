#pragma once
#include "rw/core/arena/ArenaGroup.h"
namespace rw { class HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_; }
#include "rw/HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core_6583f913.h"
#include "rw/PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits_.h"
// Generated from App1.pdb TPI stream - type_index=0x558e, size=0xc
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
            class rw_ArenaTypeRegistry;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class rw_NullArenaHolderType;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class ArenaManagerData
            {
            public:
                ArenaManagerData();
                ~ArenaManagerData();
                rw::core::arena::rw_ArenaTypeRegistry * * TypeRegistry();
                rw::core::arena::ArenaGroup * GetArenaGroup();
                rw::HashContainer_rw__PreallocatedBufferPolicy_rw__core__arena__ArenaIdMapHashTraits__rw__core__arena__ArenaIdMapHashTraits_ * * GetArenaIdMap();
                rw::core::arena::rw_NullArenaHolderType * * NullArenaHolder();
            private:
                rw::core::arena::rw_ArenaTypeRegistry * m_typeRegistry;  // 0x0
                rw::core::arena::ArenaGroup m_ArenaGroup;  // 0x4
                rw::core::arena::rw_NullArenaHolderType * m_NullArenaHolder;  // 0x8
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ArenaManagerData) == 0xc, "rw::core::arena::ArenaManagerData size mismatch vs pre-release PDB");
        }
    }
}
