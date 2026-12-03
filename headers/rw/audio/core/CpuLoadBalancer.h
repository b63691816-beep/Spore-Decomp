#pragma once
#include "rw/audio/core/CpuCycleAverager.h"
#include "rw/audio/core/CpuCycleCounter.h"
namespace rw { namespace audio { namespace core { class Voice; }}}
// Generated from App1.pdb TPI stream - type_index=0x9d3e, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class CpuCycleAverager;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class CpuCycleCounter;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class System;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class CpuLoadBalancer
            {
            public:
                void Init(rw::audio::core::System *);
                void Reset();
                void Balance();
                void ResumeOverheadCounting();
                void PauseOverheadCounting();
            private:
                rw::audio::core::System * GetSystem();
                void CullVoices(float);
                float GetCyclesRequired();
                rw::audio::core::Voice * FindLowestPriorityVoice();
                rw::audio::core::System * mpSystem;  // 0x0
                rw::audio::core::CpuCycleCounter mOverheadCounter;  // 0x4
                rw::audio::core::CpuCycleAverager mOverheadAverager;  // 0x10
                uint64 mPrevCycle;  // 0x20
                unsigned int mPrevMs;  // 0x28
            public:
                CpuLoadBalancer();
            };

            static_assert(sizeof(CpuLoadBalancer) == 0x30, "rw::audio::core::CpuLoadBalancer size mismatch vs pre-release PDB");
        }
    }
}
