#pragma once
#include "rw/audio/core/Command.h"
#include "rw/audio/core/ExpelReason.h"
#include "rw/audio/core/CpuCycleAverager.h"
#include "rw/audio/core/ListDNode.h"
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
// Generated from App1.pdb TPI stream - type_index=0x9c5f, size=0x50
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
            class ListDNode;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class PlugIn;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class PlugInLocationDesc;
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
            class Voice
            {
            public:
        enum State {
                    STATE_ACTIVE = 0,
                    STATE_EXPELLING = 1,
                    STATE_EXPELLED = 2,
                };
        class SetPriorityCommand : public rw::audio::core::Command
                {
                public:
                    float priority;  // 0x8
                };
        enum ExpelType {
                    EXPELTYPE_AFTERDECAY = -1,
                    EXPELTYPE_IMMEDIATE = 0,
                };
                static rw::audio::core::Voice * CreateInstance(int, int, rw::audio::core::PlugInConfig *, rw::audio::core::PlugIn * * *, rw::audio::core::System *);
                void Release();
                void SetPriority(float);
                float GetPriority();
                bool8 IsExpelled();
                float GetLatency();
                float GetDecayTime();
                void SetName(const char *);
                const char * GetName();
                unsigned int GetCpuTicks();
                float GetCpu();
                unsigned int GetPpuTicks();
                unsigned int GetNumPlugIns();
                rw::audio::core::PlugIn * * GetPlugInPointers();
                rw::audio::core::System * GetSystem();
                int GetProcessingStage();
                int GetExpelReason();
                void ProvideCpuEstimate(float);
                void ReleaseImmediate(bool8);
            private:
                void ExpelImmediate(rw::audio::core::ExpelReason);
                void ExpelAfterDecay();
                float GetLatencyInSamples();
                float GetDecayInSamples();
                void AdjustDecaySamples(float);
                static int CreateInstanceHandler(rw::audio::core::Command *);
                static int ReleaseHandler(rw::audio::core::Command *);
                static int SetPriorityHandler(rw::audio::core::Command *);
                bool8 RemoveActiveVoice();
                rw::audio::core::CpuCycleAverager mCpuCycleAverager;  // 0x0
                rw::audio::core::System * mpSystem;  // 0x10
                const char * mpName;  // 0x14
                rw::audio::core::PlugInLocationDesc * mpPlugInLocationDescs;  // 0x18
                rw::audio::core::ListDNode mExpelNode;  // 0x1c
                float mPitch;  // 0x24
                float mDecaySamples;  // 0x28
                float mDecayEatenSamples;  // 0x2c
                float mExpelAfterDecaySamples;  // 0x30
                unsigned int mCreationTimeStamp;  // 0x34
                float mPriority;  // 0x38
                unsigned int mCpuTicks;  // 0x3c
                unsigned int mSize;  // 0x40
                unsigned char mNumPlugIns;  // 0x44
                unsigned char mDiscontinuityPlugIn;  // 0x45
                unsigned char mInputPlugInStartPoint;  // 0x46
                unsigned char mState;  // 0x47
                unsigned char mProcessingStage;  // 0x48
                unsigned char mExpelReason;  // 0x49
                rw::audio::core::PlugIn * mpPlugIns[1];  // 0x4c  (was [4] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn *)=4)
            public:
                Voice();
            };

            static_assert(sizeof(Voice) == 0x50, "rw::audio::core::Voice size mismatch vs pre-release PDB");
        }
    }
}
