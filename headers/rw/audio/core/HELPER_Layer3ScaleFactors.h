#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f0e0, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class HELPER_Layer3ScaleFactors
            {
            public:
                short longBlock[23];  // 0x0  (was [46] in PDB dump: dim was bytes, sizeof(short)=2)
                short shortBlock[39];  // 0x2e  (was [26][78] in PDB dump: 2nd dim was bytes; real size 0x4e)
            };

            static_assert(sizeof(HELPER_Layer3ScaleFactors) == 0x7c, "rw::audio::core::HELPER_Layer3ScaleFactors size mismatch vs pre-release PDB");
        }
    }
}
