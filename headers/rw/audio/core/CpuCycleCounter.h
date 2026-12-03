#pragma once
// Generated from App1.pdb TPI stream - type_index=0x99f4, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class CpuCycleCounter
            {
            public:
                void Reset();
                void Start();
                void Stop();
                unsigned int GetCycles();
            private:
                unsigned int mCpuCycles;  // 0x0
                unsigned int mCpuCycleStart;  // 0x4
                bool8 mStarted;  // 0x8
            };

            static_assert(sizeof(CpuCycleCounter) == 0xc, "rw::audio::core::CpuCycleCounter size mismatch vs pre-release PDB");
        }
    }
}
