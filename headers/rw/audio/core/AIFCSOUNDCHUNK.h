#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f1a3, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class AIFCSOUNDCHUNK
            {
            public:
                char offset[4];  // 0x0
                char blocksize[4];  // 0x4
            };

            static_assert(sizeof(AIFCSOUNDCHUNK) == 0x8, "rw::audio::core::AIFCSOUNDCHUNK size mismatch vs pre-release PDB");
        }
    }
}
