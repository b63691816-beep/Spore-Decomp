#pragma once
#include "rw/core/arena/ArenaTypeReg.h"
#include "rw/core/arena/rw_ArenaTypeRegHeader.h"
// Generated from App1.pdb TPI stream - type_index=0x55a7, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaTypeReg;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class rw_ArenaTypeRegHeader;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class rw_ArenaTypeRegistry
            {
            public:
                rw_ArenaTypeRegistry();
                rw::core::arena::rw_ArenaTypeRegHeader header;  // 0x0
                rw::core::arena::ArenaTypeReg record[1];  // 0x8  (was [20] in PDB dump: dim was bytes, sizeof(rw::core::arena::ArenaTypeReg)=20)
                static rw::core::arena::rw_ArenaTypeRegistry * Open(void *, unsigned int);
                rw::core::arena::ArenaTypeReg * Add(unsigned int);
                rw::core::arena::ArenaTypeReg * Find(unsigned int);
                unsigned int Size();
                unsigned int Capacity();
                void CopyTypeIds(unsigned int *);
            };

            static_assert(sizeof(rw_ArenaTypeRegistry) == 0x1c, "rw::core::arena::rw_ArenaTypeRegistry size mismatch vs pre-release PDB");
        }
    }
}
