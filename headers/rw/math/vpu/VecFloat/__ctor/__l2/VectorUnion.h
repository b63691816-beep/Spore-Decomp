#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4b66f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.



namespace rw {
    namespace math {
        namespace vpu {
            namespace VecFloat {
                namespace __ctor {
                    namespace __l2 {
                        union VectorUnion
                        {
                        public:
                            unsigned int intArray[4];  // 0x0  (was [16] in PDB dump: dim was bytes)
                            float floatArray[4];  // 0x0  (was [16] in PDB dump: dim was bytes)
                            __m128 vector;  // 0x0
                        };

                        static_assert(sizeof(VectorUnion) == 0x10, "rw::math::vpu::VecFloat::__ctor::__l2::VectorUnion size mismatch vs pre-release PDB");
                    }
                }
            }
        }
    }
}
