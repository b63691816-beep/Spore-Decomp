#pragma once
#include "rw/audio/core/Collection.h"
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/EventDescRunTime.h"
#include "rw/audio/core/EventDescToolSide.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
#include "rw/audio/core/TimerHandle.h"
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0xa059, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class TimerHandle;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class Pause : public rw::audio::core::PlugIn
            {
            public:
        enum PauseState {
                    STATE_PAUSED = 0,
                    STATE_PAUSING = 1,
                    STATE_UNPAUSED = 2,
                    STATE_UNPAUSING = 3,
                };
        enum PauseControl {
                    PAUSECONTROL_UNPAUSED = 0,
                    PAUSECONTROL_PAUSED = 1,
                    PAUSECONTROL_MAX = 2,
                };
        enum Attribute {
                    ATTRIBUTE_SETPAUSECONTROL = 0,
                    ATTRIBUTE_MAX = 1,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
                Pause(const rw::audio::core::Pause *);
                Pause();
            private:
                static void RwacTimerClient(void *, float);
                static rw::audio::core::PlugInDescRunTime sPlugInDescRunTime;  // static const/member (value not captured)
                static rw::audio::core::ChannelMapPair sChannelMaps[0];  // static const/member (value not captured)
                static rw::audio::core::PlugInDescToolSide sPlugInDescToolSide;  // static const/member (value not captured)
                static rw::audio::core::ParameterDescRunTime sParameterDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::ParameterDescToolSide sParameterDescToolSide[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescRunTime sEventDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescToolSide sEventDescToolSide[0];  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
            public:
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
                static int PreProcess(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8, int);
            private:
                virtual void ReleaseEvent();
                virtual unsigned int GetPpuTicksEvent();
                static const unsigned char PAUSE_RAMP_SAMPLES;  // static const/member (value not captured)
                rw::audio::core::PlugIn::Attribute_t mAttribute[1];  // 0x28  (was [8] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                float mGain;  // 0x30
                rw::audio::core::TimerHandle mTimerHandle;  // 0x34
                unsigned int mPauseVoiceDecaySamples;  // 0x4c
                unsigned int mPauseVoiceDecayEatenSamples;  // 0x50
                unsigned short mOutputSamplesRequested;  // 0x54
                unsigned char mSamplesRemainingUntilStateChange;  // 0x56
                unsigned char mPauseState;  // 0x57
                unsigned char mDiscontinuity;  // 0x58
                unsigned char mTimerAdded;  // 0x59
            public:
                virtual ~Pause();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Pause) == 0x60, "rw::audio::core::Pause size mismatch vs pre-release PDB");
        }
    }
}
