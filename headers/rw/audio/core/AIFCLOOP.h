#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f1c0, size=0x6
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class AIFCLOOP
            {
            public:
                char playmode[2];  // 0x0
                char beginloop[2];  // 0x2
                char endloop[2];  // 0x4
            };

            static_assert(sizeof(AIFCLOOP) == 0x6, "rw::audio::core::AIFCLOOP size mismatch vs pre-release PDB");
        }
    }
}
