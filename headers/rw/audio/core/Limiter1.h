#pragma once
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/EnumDesc.h"
#include "rw/audio/core/EnumMemberDesc.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
#include "rw/audio/core/CompressorLimiter1.h"
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0x9ea2, size=0xa8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class CompressorLimiter1;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class Limiter1 : public rw::audio::core::PlugIn
            {
            public:
        enum State {
                    STATE_OFF = 0,
                    STATE_ON = 1,
                    NUM_STATES = 2,
                };
        enum ChannelMode {
                    CHANNELMODE_INDEPENDENT = 0,
                    CHANNELMODE_GROUPED = 1,
                    CHANNELMODE_MAX = 2,
                };
        enum Attribute {
                    ATTRIBUTE_SETTHRESHOLD = 0,
                    ATTRIBUTE_SETRELEASETIME = 1,
                    ATTRIBUTE_SETCHANNELMODE = 2,
                    ATTRIBUTE_MAX = 3,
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
                static rw::audio::core::EnumMemberDesc sChannelModeEnumMemberDesc[0];  // static const/member (value not captured)
                static rw::audio::core::EnumDesc sChannelModeEnumDesc[0];  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
            public:
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                void Configure(float);
                static const unsigned char INIT_THRESHOLD;  // static const/member (value not captured)
                static const unsigned char MAX_THRESHOLD;  // static const/member (value not captured)
                static const float LIMITER_RATIO;  // static const/member (value not captured)
                static const float ATTACKTIME;  // static const/member (value not captured)
                static const float MAX_ATTACKTIME;  // static const/member (value not captured)
                static const float INIT_RELEASETIME;  // static const/member (value not captured)
                static const float MAX_RELEASETIME;  // static const/member (value not captured)
                static const unsigned char FILTER_ORDER;  // static const/member (value not captured)
                rw::audio::core::PlugIn::Attribute_t mAttribute[3];  // 0x28  (was [24] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                rw::audio::core::CompressorLimiter1 mCompressorLimiter1;  // 0x40
                float mLastThreshold;  // 0x90
                float mLastReleaseTime;  // 0x94
                float mLastChannelMode;  // 0x98
                float mLastSampleRate;  // 0x9c
                rw::audio::core::Limiter1::State mState;  // 0xa0
            public:
                Limiter1(const rw::audio::core::Limiter1 *);
                Limiter1();
                virtual ~Limiter1();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Limiter1) == 0xa8, "rw::audio::core::Limiter1 size mismatch vs pre-release PDB");
        }
    }
}
