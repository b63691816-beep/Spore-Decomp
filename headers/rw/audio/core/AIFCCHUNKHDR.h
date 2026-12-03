#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f1a7, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class AIFCCHUNKHDR
            {
            public:
                char id[4];  // 0x0
                char size[4];  // 0x4
            };

            static_assert(sizeof(AIFCCHUNKHDR) == 0x8, "rw::audio::core::AIFCCHUNKHDR size mismatch vs pre-release PDB");
        }
    }
}
