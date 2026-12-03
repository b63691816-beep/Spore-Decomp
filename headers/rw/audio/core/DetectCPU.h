#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9a03, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class DetectCPU
            {
            public:
                DetectCPU();
                bool8 IsSSE();
            private:
                int detectcpuid();
                void getcpuid(unsigned int *, unsigned int);
                void detectcpu();
                bool8 mIsSse;  // 0x0
            };

            static_assert(sizeof(DetectCPU) == 0x1, "rw::audio::core::DetectCPU size mismatch vs pre-release PDB");
        }
    }
}
