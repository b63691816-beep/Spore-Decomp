#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f18d, size=0x1b00
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class EALayer3Temp
            {
            public:
                int granule[1728];  // 0x0  (was [2304][6912] in PDB dump: 2nd dim was bytes; real size 0x1b00)
            };

            static_assert(sizeof(EALayer3Temp) == 0x1b00, "rw::audio::core::EALayer3Temp size mismatch vs pre-release PDB");
        }
    }
}
