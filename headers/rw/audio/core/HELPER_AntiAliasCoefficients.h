#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f0df, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class HELPER_AntiAliasCoefficients
            {
            public:
                float cs[8];  // 0x0  (was [32] in PDB dump: dim was bytes, sizeof(float)=4)
                float ca[8];  // 0x20  (was [32] in PDB dump: dim was bytes, sizeof(float)=4)
            };

            static_assert(sizeof(HELPER_AntiAliasCoefficients) == 0x40, "rw::audio::core::HELPER_AntiAliasCoefficients size mismatch vs pre-release PDB");
        }
    }
}
