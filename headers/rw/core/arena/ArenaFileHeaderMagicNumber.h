#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5414, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaFileHeaderMagicNumber
            {
            public:
                unsigned char prefix[4];  // 0x0
                unsigned char body[4];  // 0x4
                unsigned char suffix[4];  // 0x8
            };

            static_assert(sizeof(ArenaFileHeaderMagicNumber) == 0xc, "rw::core::arena::ArenaFileHeaderMagicNumber size mismatch vs pre-release PDB");
        }
    }
}
