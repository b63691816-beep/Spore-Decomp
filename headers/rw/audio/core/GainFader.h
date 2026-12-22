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
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0x9e65, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class GainFader : public rw::audio::core::PlugIn
            {
            public:
        class StartFadeParams
                {
                public:
                    double startTime;  // 0x0
                    float fadeTime;  // 0x8
                    float endGain;  // 0xc
                    float fadeType;  // 0x10
                };
        enum FadeType {
                    FADETYPE_LINEARAMPLITUDE = 0,
                    FADETYPE_LINEARPOWER = 1,
                    FADETYPE_SINAMPLITUDE = 2,
                    FADETYPE_MAX = 3,
                };
        class StartFadeCommand : public rw::audio::core::Command
                {
                public:
                    double startTime;  // 0x8
                    float fadeTime;  // 0x10
                    float endGain;  // 0x14
                    rw::audio::core::GainFader::FadeType fadeType;  // 0x18
                };
        class Request
                {
                public:
                    double startTime;  // 0x0
                    float fadeTime;  // 0x8
                    float endGain;  // 0xc
                    rw::audio::core::GainFader::FadeType fadeType;  // 0x10
                };
        enum FadeState {
                    FADESTATE_FINISHED = 0,
                    FADESTATE_PENDING = 1,
                    FADESTATE_FADING = 2,
                    NUM_STATES = 3,
                };
        enum EventId {
                    EVENT_STARTFADE = 0,
                };
        enum Attribute {
                    ATTRIBUTE_GETCURRENTGAIN = 0,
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
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                virtual void EventEvent(int, void *);
                static int StartFadeHandler(rw::audio::core::Command *);
                rw::audio::core::PlugIn::Attribute_t mAttribute[1];  // 0x28  (was [8] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                rw::audio::core::GainFader::Request mLastRequest;  // 0x30
                double mStartTime;  // 0x48
                float mFadeTime;  // 0x50
                int mFadeSamplesTotal;  // 0x54
                int mCurrentFadeSample;  // 0x58
                float mStartGain;  // 0x5c
                float mEndGain;  // 0x60
                float mLastGain;  // 0x64
                unsigned char mUnservicedRequest;  // 0x68
                unsigned char mFadeState;  // 0x69
                unsigned char mFadeType;  // 0x6a
            public:
                GainFader(const rw::audio::core::GainFader *);
                GainFader();
                virtual ~GainFader();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(GainFader) == 0x70, "rw::audio::core::GainFader size mismatch vs pre-release PDB");
        }
    }
}
