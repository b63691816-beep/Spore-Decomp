#pragma once
// Generated from App1.pdb TPI stream - type_index=0xa2dc, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class HuffEntry;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class HuffCountTable
            {
            public:
                const rw::audio::core::HuffEntry * pEntries;  // 0x0
                unsigned short maxCodeBits;  // 0x4
                unsigned short maxCodeShifter;  // 0x6
            };

            static_assert(sizeof(HuffCountTable) == 0x8, "rw::audio::core::HuffCountTable size mismatch vs pre-release PDB");
        }
    }
}
