#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4a79, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace fpu {
            union SplitBits64
            {
            public:
                SplitBits64(const int64);
                SplitBits64(const uint64);
                SplitBits64(const double);
                SplitBits64();
                double real64;  // 0x0
                const int64 mInt64;  // 0x0 (renamed from 'int64' - collided with the typedef name)
                const uint64 uInt64;  // 0x0
            };

            static_assert(sizeof(SplitBits64) == 0x8, "rw::math::fpu::SplitBits64 size mismatch vs pre-release PDB");
        }
    }
}
