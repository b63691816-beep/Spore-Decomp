#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4772, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace detail {
            union Flt32UInt32Union
            {
            public:
                float f;  // 0x0
                unsigned int i;  // 0x0
            };

            static_assert(sizeof(Flt32UInt32Union) == 0x4, "rw::math::detail::Flt32UInt32Union size mismatch vs pre-release PDB");
        }
    }
}
