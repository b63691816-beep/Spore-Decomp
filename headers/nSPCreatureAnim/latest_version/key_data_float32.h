#pragma once
#include "nSPCreatureAnim/latest_version/hermite_spline_params.h"
// Generated from App1.pdb TPI stream - type_index=0x2a1f4, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace latest_version {
        class hermite_spline_params;
    }
}

namespace nSPCreatureAnim {
    namespace latest_version {
        class key_data_float32
        {
        public:
        enum __unnamed {
                NUM_FLOATS = 2,
            };
            union {  // views of the same storage (PDB dump had them flattened)
                struct {
                    float F;  // 0x0
                    float Weight;  // 0x4
                };
                float Floats[2];  // 0x0  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
            };
            nSPCreatureAnim::latest_version::hermite_spline_params Splines[2];  // 0x8  (was [32] in PDB dump: dim was bytes, sizeof(nSPCreatureAnim::latest_version::hermite_spline_params)=16)
            key_data_float32();
        };

        static_assert(sizeof(key_data_float32) == 0x28, "nSPCreatureAnim::latest_version::key_data_float32 size mismatch vs pre-release PDB");
    }
}
