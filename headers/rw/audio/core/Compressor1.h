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
// Generated from App1.pdb TPI stream - type_index=0x9d34, size=0xc0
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
            class Compressor1 : public rw::audio::core::PlugIn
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
                    ATTRIBUTE_SETRATIO = 1,
                    ATTRIBUTE_SETATTACKTIME = 2,
                    ATTRIBUTE_SETRELEASETIME = 3,
                    ATTRIBUTE_SETCHANNELMODE = 4,
                    ATTRIBUTE_MAX = 5,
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
                static const float INIT_ATTACKTIME;  // static const/member (value not captured)
                static const float MAX_ATTACKTIME;  // static const/member (value not captured)
                static const float INIT_RELEASETIME;  // static const/member (value not captured)
                static const float MAX_RELEASETIME;  // static const/member (value not captured)
                static const short MIN_THRESHOLD;  // static const/member (value not captured)
                static const unsigned char INIT_RATIO;  // static const/member (value not captured)
                static const unsigned char FILTER_ORDER;  // static const/member (value not captured)
                static const unsigned char INIT_THRESHOLD;  // static const/member (value not captured)
                static const unsigned char MAX_THRESHOLD;  // static const/member (value not captured)
                rw::audio::core::PlugIn::Attribute_t mAttribute[5];  // 0x28  (was [40] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                rw::audio::core::CompressorLimiter1 mCompressorLimiter1;  // 0x50
                float mLastThreshold;  // 0xa0
                float mLastRatio;  // 0xa4
                float mLastAttackTime;  // 0xa8
                float mLastReleaseTime;  // 0xac
                float mLastChannelMode;  // 0xb0
                float mLastSampleRate;  // 0xb4
                rw::audio::core::Compressor1::State mState;  // 0xb8
            public:
                Compressor1(const rw::audio::core::Compressor1 *);
                Compressor1();
                virtual ~Compressor1();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Compressor1) == 0xc0, "rw::audio::core::Compressor1 size mismatch vs pre-release PDB");
        }
    }
}
