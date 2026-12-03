#pragma once
// Generated from App1.pdb TPI stream - type_index=0x544c, size=0x8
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
            class ArenaSection
            {
            public:
                rw::core::arena::ArenaTypeReg * typeReg;  // 0x0
                unsigned int numEntries;  // 0x4
                void Release();
            };

            static_assert(sizeof(ArenaSection) == 0x8, "rw::core::arena::ArenaSection size mismatch vs pre-release PDB");
        }
    }
}
