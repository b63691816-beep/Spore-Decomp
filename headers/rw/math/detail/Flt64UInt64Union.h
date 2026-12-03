#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4770, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace detail {
            union Flt64UInt64Union
            {
            public:
                double f;  // 0x0
                uint64 i;  // 0x0
            };

            static_assert(sizeof(Flt64UInt64Union) == 0x8, "rw::math::detail::Flt64UInt64Union size mismatch vs pre-release PDB");
        }
    }
}
