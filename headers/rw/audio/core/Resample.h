#pragma once
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/EventDescRunTime.h"
#include "rw/audio/core/EventDescToolSide.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0xa0b3, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Resample : public rw::audio::core::PlugIn
            {
            public:
        enum ResampleMethod {
                    LINEAR_INTERPOLATION = 0,
                    MAX_METHODS = 1,
                };
        enum Attribute {
                    ATTRIBUTE_SETPITCH = 0,
                    ATTRIBUTE_MAX = 1,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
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
            public:
                static int PreProcess(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8, int);
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                void LinearInterpolate(unsigned int, float *, float *, unsigned int *, unsigned int *, unsigned int);
                int GetInputSamples(int);
                unsigned int GetOutputSamples(unsigned int);
                void SetResampleIncrement(float);
                float * GetHistoryBuffer();
                static const unsigned int RESAMPLE_UNITY;  // static const/member (value not captured)
                static const unsigned char MAX_RESAMPLE_RATIO;  // static const/member (value not captured)
                static const unsigned char MAX_RESAMPLE_HISTORY;  // static const/member (value not captured)
                static const unsigned int MAX_INPUTSIZE;  // static const/member (value not captured)
                static const unsigned int MAX_OUTPUTSIZE;  // static const/member (value not captured)
                rw::audio::core::PlugIn::Attribute_t mAttribute[1];  // 0x28  (was [8] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                float mActualResampleRatio;  // 0x30
                float mRequestedResampleRatio;  // 0x34
                float mPreviousSampleRate;  // 0x38
                unsigned int mIncr16_16;  // 0x3c
                unsigned int mAcc16_16;  // 0x40
                unsigned short mHistoryBufferOffset;  // 0x44
                unsigned short mOutputSamplesRequested;  // 0x46
                unsigned char mCurrentHistorySamples;  // 0x48
                unsigned char mTargetHistorySamples;  // 0x49
            public:
                Resample(const rw::audio::core::Resample *);
                Resample();
                virtual ~Resample();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Resample) == 0x50, "rw::audio::core::Resample size mismatch vs pre-release PDB");
        }
    }
}
