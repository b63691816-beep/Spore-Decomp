#pragma once
// Generated from App1.pdb TPI stream - type_index=0x99fb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class CpuCycleAverager
            {
            public:
                CpuCycleAverager();
                void OverRide(float);
                void Average(float);
                float GetAverage();
            private:
                float mAverage;  // 0x0
                float mHistory[2];  // 0x4  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
                int mSlotSwitcher;  // 0xc
            };

            static_assert(sizeof(CpuCycleAverager) == 0x10, "rw::audio::core::CpuCycleAverager size mismatch vs pre-release PDB");
        }
    }
}
