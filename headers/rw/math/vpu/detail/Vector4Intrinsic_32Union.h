#pragma once
// Generated from App1.pdb TPI stream - type_index=0x56b3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.



namespace rw {
    namespace math {
        namespace vpu {
            namespace detail {
                union Vector4Intrinsic_32Union
                {
                public:
                    unsigned int scalarUInt[4];  // 0x0  (was [16] in PDB dump: dim was bytes)
                    float scalarFloat[4];  // 0x0  (was [16] in PDB dump: dim was bytes)
                    __m128 vector;  // 0x0
                };

                static_assert(sizeof(Vector4Intrinsic_32Union) == 0x10, "rw::math::vpu::detail::Vector4Intrinsic_32Union size mismatch vs pre-release PDB");
            }
        }
    }
}
