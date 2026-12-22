#pragma once
#include "checkerlib/vector_4.h"
#include "nSPCreatureAnim/v7/hermite_spline_params.h"
// Generated from App1.pdb TPI stream - type_index=0x58c3d, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_4;
}
namespace nSPCreatureAnim {
    namespace v7 {
        class hermite_spline_params;
    }
}

namespace nSPCreatureAnim {
    namespace v7 {
        class key_data_quaternion
        {
        public:
        enum __unnamed {
                NUM_FLOATS = 5,
            };
            union {  // views of the same storage (PDB dump had them flattened)
                struct {
                    checkerlib::vector_4 Q;  // 0x0
                    float Weight;  // 0x10
                };
                float Floats[5];  // 0x0  (was [20] in PDB dump: dim was bytes, sizeof(float)=4)
            };
            nSPCreatureAnim::v7::hermite_spline_params Splines[5];  // 0x14  (was [80] in PDB dump: dim was bytes, sizeof(nSPCreatureAnim::v7::hermite_spline_params)=16)
            key_data_quaternion(const nSPCreatureAnim::v7::key_data_quaternion *);
            key_data_quaternion();
        };

        static_assert(sizeof(key_data_quaternion) == 0x64, "nSPCreatureAnim::v7::key_data_quaternion size mismatch vs pre-release PDB");
    }
}
