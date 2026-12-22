#pragma once
#include "rw/core/arena/Arena.h"
#include "rw/core/arena/ArenaDictEntry.h"
#include "rw/core/arena/rw_NullSections.h"
// Generated from App1.pdb TPI stream - type_index=0x5f5c5, size=0x138
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class Arena;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaDictEntry;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class rw_NullSections;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class rw_NullArenaHolderType
            {
            public:
                rw::core::arena::Arena arena;  // 0x0
                rw::core::arena::rw_NullSections sections;  // 0x98
                rw::core::arena::ArenaDictEntry entry;  // 0x120
                rw_NullArenaHolderType();
                ~rw_NullArenaHolderType();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(rw_NullArenaHolderType) == 0x138, "rw::core::arena::rw_NullArenaHolderType size mismatch vs pre-release PDB");
        }
    }
}
