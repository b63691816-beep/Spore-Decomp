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
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0xa288, size=0x150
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
            class VuMeter : public rw::audio::core::PlugIn
            {
            public:
        enum EventId {
                    EVENT_RESET = 0,
                };
        enum Attribute {
                    ATTRIBUTE_GETRMS_FRONTLEFT = 0,
                    ATTRIBUTE_GETRMS_CENTER = 1,
                    ATTRIBUTE_GETRMS_FRONTRIGHT = 2,
                    ATTRIBUTE_GETRMS_REARLEFT = 3,
                    ATTRIBUTE_GETRMS_REARRIGHT = 4,
                    ATTRIBUTE_GETRMS_LFE = 5,
                    ATTRIBUTE_GETPEAK_FRONTLEFT = 6,
                    ATTRIBUTE_GETPEAK_CENTER = 7,
                    ATTRIBUTE_GETPEAK_FRONTRIGHT = 8,
                    ATTRIBUTE_GETPEAK_REARLEFT = 9,
                    ATTRIBUTE_GETPEAK_REARRIGHT = 10,
                    ATTRIBUTE_GETPEAK_LFE = 11,
                    ATTRIBUTE_GETLARGESTPEAK_FRONTLEFT = 12,
                    ATTRIBUTE_GETLARGESTPEAK_CENTER = 13,
                    ATTRIBUTE_GETLARGESTPEAK_FRONTRIGHT = 14,
                    ATTRIBUTE_GETLARGESTPEAK_REARLEFT = 15,
                    ATTRIBUTE_GETLARGESTPEAK_REARRIGHT = 16,
                    ATTRIBUTE_GETLARGESTPEAK_LFE = 17,
                    ATTRIBUTE_MAX = 18,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
                VuMeter(const rw::audio::core::VuMeter *);
                VuMeter();
            private:
                static const unsigned char MAX_CHANNELS;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime sPlugInDescRunTime;  // static const/member (value not captured)
                static rw::audio::core::ChannelMapPair sChannelMaps[0];  // static const/member (value not captured)
                static rw::audio::core::PlugInDescToolSide sPlugInDescToolSide;  // static const/member (value not captured)
                static rw::audio::core::ParameterDescRunTime sParameterDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::ParameterDescToolSide sParameterDescToolSide[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescRunTime sEventDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescToolSide sEventDescToolSide[0];  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
                virtual void ReleaseEvent();
            public:
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                virtual void EventEvent(int, void *);
                virtual unsigned int GetPpuTicksEvent();
                static void RwacTimerClient(void *, float);
                static int ResetHandler(rw::audio::core::Command *);
                void ResetFunc();
                void ResetCollectedData(unsigned int);
                void ResetNonMaxAttributes();
                void CalculateLevels(unsigned int);
                void UpdateAttributes();
                void UpdateRunningPeakandRMS(rw::audio::core::SampleBuffer *, int);
                rw::audio::core::TimerHandle mTimerHandle;  // 0x24
                rw::audio::core::PlugIn::Attribute_t mAttribute[18];  // 0x40  (was [144] in PDB dump: dim was bytes, sizeof(Attribute_t)=8)
                float mRMSCollected[6];  // 0xd0  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
                float mRMSLevel[6];  // 0xe8  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
                float mPeakCollected[6];  // 0x100  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
                float mPeakLevel[6];  // 0x118  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
                float mMaxPeakLevel[6];  // 0x130  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
                unsigned short mBlockSamples;  // 0x148
                unsigned short mCurBlockSamples;  // 0x14a
                unsigned char mUpdateAvailable;  // 0x14c
                unsigned char mTimerAdded;  // 0x14d
            public:
                virtual ~VuMeter();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(VuMeter) == 0x150, "rw::audio::core::VuMeter size mismatch vs pre-release PDB");
        }
    }
}
