#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4a20, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            union SplitBits32
            {
            public:
                SplitBits32(const int);
                SplitBits32(const unsigned int);
                SplitBits32(const float);
                SplitBits32();
                float real32;  // 0x0
                const int int32;  // 0x0
                const unsigned int uInt32;  // 0x0
            };

            static_assert(sizeof(SplitBits32) == 0x4, "rw::math::fpu::SplitBits32 size mismatch vs pre-release PDB");
        }
    }
}
