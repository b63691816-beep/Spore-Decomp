#pragma once
#include "checkerlib/vector_3.h"
#include "nSPCreatureAnim/latest_version/hermite_spline_params.h"
// Generated from App1.pdb TPI stream - type_index=0x2a1e5, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}
namespace nSPCreatureAnim {
    namespace latest_version {
        class hermite_spline_params;
    }
}

namespace nSPCreatureAnim {
    namespace latest_version {
        class key_data_vector3
        {
        public:
        enum __unnamed {
                NUM_FLOATS = 4,
            };
            union {  // views of the same storage (PDB dump had them flattened)
                struct {
                    checkerlib::vector_3 V3;  // 0x0
                    float Weight;  // 0xc
                };
                float Floats[4];  // 0x0  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
            };
            nSPCreatureAnim::latest_version::hermite_spline_params Splines[4];  // 0x10  (was [64] in PDB dump: dim was bytes, sizeof(nSPCreatureAnim::latest_version::hermite_spline_params)=16)
            key_data_vector3(const nSPCreatureAnim::latest_version::key_data_vector3 *);
            key_data_vector3();
        };

        static_assert(sizeof(key_data_vector3) == 0x50, "nSPCreatureAnim::latest_version::key_data_vector3 size mismatch vs pre-release PDB");
    }
}
