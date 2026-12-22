#pragma once
#include "rw/core/arena/ArenaFileHeaderMagicNumber.h"
// Generated from App1.pdb TPI stream - type_index=0x541a, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaFileHeaderMagicNumber;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class ArenaFileHeader
            {
            public:
                rw::core::arena::ArenaFileHeaderMagicNumber magicNumber;  // 0x0
                unsigned char isBigEndian;  // 0xc
                unsigned char pointerSizeInBits;  // 0xd
                unsigned char pointerAlignment;  // 0xe
                unsigned char unused;  // 0xf
                unsigned char majorVersion[4];  // 0x10
                unsigned char minorVersion[4];  // 0x14
                unsigned int buildNo;  // 0x18
                bool8 IsValid();
            };

            static_assert(sizeof(ArenaFileHeader) == 0x1c, "rw::core::arena::ArenaFileHeader size mismatch vs pre-release PDB");
        }
    }
}
