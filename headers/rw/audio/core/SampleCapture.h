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
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0xa18b, size=0x80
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
            class SampleCapture : public rw::audio::core::PlugIn
            {
            public:
        enum __unnamed {
                    NUM_STARTPARAMS = 5,
                    NUM_STOPPARAMS = 0,
                };
        class StartParams
                {
                public:
                    float samplingRate;  // 0x0
                    float numChannels;  // 0x4
                    float samplingFormat;  // 0x8
                    void (__near_c *callback)(void *, unsigned int, void *);  // 0xc
                    void * userData;  // 0x10
                };
        class IsRecordingParams
                {
                public:
                    float isRecording;  // 0x0
                };
        enum Format {
                    FORMAT_16BIT_INT_LE = 0,
                    FORMAT_MAX = 1,
                };
        enum EventId {
                    EVENT_START = 0,
                    EVENT_STOP = 1,
                };
        enum Boolean {
                    BOOLEAN_FALSE = 0,
                    BOOLEAN_TRUE = 1,
                    BOOLEAN_MAX = 2,
                };
        enum Attribute {
                    ATTRIBUTE_ISRECORDING = 0,
                    ATTRIBUTE_MAX = 1,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
                SampleCapture(const rw::audio::core::SampleCapture *);
                SampleCapture();
            private:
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
                virtual void EventEvent(int, void *);
                virtual unsigned int GetPpuTicksEvent();
                static void RwacTimerClient(void *, float);
                static int StartHandler(rw::audio::core::Command *);
                static int StopHandler(rw::audio::core::Command *);
                rw::audio::core::TimerHandle mTimerHandle;  // 0x24
                static const unsigned int MAX_OUTPUTSIZE;  // static const/member (value not captured)
                static const unsigned char MAX_RESAMPLE_RATIO;  // static const/member (value not captured)
                static const unsigned char MAX_RESAMPLE_HISTORY;  // static const/member (value not captured)
                rw::audio::core::PlugIn::Attribute_t mAttribute[1];  // 0x40  (was [8] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                float mSamplingRate;  // 0x48
                unsigned int mNumChannels;  // 0x4c
                unsigned int mSamplingFormat;  // 0x50
                void (__near_c *mCallback)(void *, unsigned int, void *);  // 0x54
                void * mUserData;  // 0x58
                float * GetHistoryBuffer();
                unsigned int GetOutputSamples(unsigned int);
                void SetResampleIncrement(float);
                float mRequestedResampleRatio;  // 0x5c
                unsigned int mNumResampledSamples;  // 0x60
                unsigned int mIncr16_16;  // 0x64
                unsigned int mAcc16_16;  // 0x68
                unsigned int mSizeOfBuffer;  // 0x6c
                unsigned int mNumBytesBuffered;  // 0x70
                unsigned short mHistoryBufferOffset;  // 0x74
                unsigned short mSizeOfSample;  // 0x76
                short * mpBuf;  // 0x78
                unsigned char mCurrentHistorySamples;  // 0x7c
                unsigned char mTargetHistorySamples;  // 0x7d
                unsigned char mTimerAdded;  // 0x7e
            public:
                virtual ~SampleCapture();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(SampleCapture) == 0x80, "rw::audio::core::SampleCapture size mismatch vs pre-release PDB");
        }
    }
}
