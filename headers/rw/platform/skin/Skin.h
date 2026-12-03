#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4421b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace vpu {
            class Matrix44Affine;
        }
    }
}

namespace rw {
    namespace platform {
        namespace skin {
            class Skin
            {
            public:
                rw::math::vpu::Matrix44Affine * skintobonematrices;  // 0x0
                unsigned int numNodes;  // 0x4
            };

            static_assert(sizeof(Skin) == 0x8, "rw::platform::skin::Skin size mismatch vs pre-release PDB");
        }
    }
}
