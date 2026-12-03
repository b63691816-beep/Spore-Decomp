#pragma once
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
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
// Generated from App1.pdb TPI stream - type_index=0x5ac22, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Chorus : public rw::audio::core::PlugIn
            {
            public:
        class tDelayLine
                {
                public:
                    tDelayLine();
                    ~tDelayLine();
                    float * mpBuffer;  // 0x0
                    float * mpWrite;  // 0x4
                    float * mpRead;  // 0x8
                    unsigned int mSize;  // 0xc
                    unsigned int mAngle;  // 0x10
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };
        class ConstructorParams
                {
                };
        class AttributeFrame
                {
                public:
                    float mWetDryMix;  // 0x0
                    float pad1;  // 0x4
                    float mDelay;  // 0x8
                    float pad2;  // 0xc
                    float mFeedback;  // 0x10
                    float pad3;  // 0x14
                    float mLFOFrequency;  // 0x18
                    float pad4;  // 0x1c
                    float mLFODepth;  // 0x20
                    float pad5;  // 0x24
                };
        enum Attribute {
                    ATTRIBUTE_CHANNEL1_WET_DRY_MIX = 0,
                    ATTRIBUTE_CHANNEL1_DELAY = 1,
                    ATTRIBUTE_CHANNEL1_FEEDBACK = 2,
                    ATTRIBUTE_CHANNEL1_LFO_FREQUENCY = 3,
                    ATTRIBUTE_CHANNEL1_LFO_DEPTH = 4,
                    ATTRIBUTE_CHANNEL2_WET_DRY_MIX = 5,
                    ATTRIBUTE_CHANNEL2_DELAY = 6,
                    ATTRIBUTE_CHANNEL2_FEEDBACK = 7,
                    ATTRIBUTE_CHANNEL2_LFO_FREQUENCY = 8,
                    ATTRIBUTE_CHANNEL2_LFO_DEPTH = 9,
                    ATTRIBUTE_CHANNEL3_WET_DRY_MIX = 10,
                    ATTRIBUTE_CHANNEL3_DELAY = 11,
                    ATTRIBUTE_CHANNEL3_FEEDBACK = 12,
                    ATTRIBUTE_CHANNEL3_LFO_FREQUENCY = 13,
                    ATTRIBUTE_CHANNEL3_LFO_DEPTH = 14,
                    ATTRIBUTE_CHANNEL4_WET_DRY_MIX = 15,
                    ATTRIBUTE_CHANNEL4_DELAY = 16,
                    ATTRIBUTE_CHANNEL4_FEEDBACK = 17,
                    ATTRIBUTE_CHANNEL4_LFO_FREQUENCY = 18,
                    ATTRIBUTE_CHANNEL4_LFO_DEPTH = 19,
                    ATTRIBUTE_CHANNEL5_WET_DRY_MIX = 20,
                    ATTRIBUTE_CHANNEL5_DELAY = 21,
                    ATTRIBUTE_CHANNEL5_FEEDBACK = 22,
                    ATTRIBUTE_CHANNEL5_LFO_FREQUENCY = 23,
                    ATTRIBUTE_CHANNEL5_LFO_DEPTH = 24,
                    ATTRIBUTE_CHANNEL6_WET_DRY_MIX = 25,
                    ATTRIBUTE_CHANNEL6_DELAY = 26,
                    ATTRIBUTE_CHANNEL6_FEEDBACK = 27,
                    ATTRIBUTE_CHANNEL6_LFO_FREQUENCY = 28,
                    ATTRIBUTE_CHANNEL6_LFO_DEPTH = 29,
                    ATTRIBUTE_MAX = 30,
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
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
            public:
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                rw::audio::core::Chorus::tDelayLine mChannelDelayLines[120];  // 0x24
                rw::audio::core::PlugIn::Attribute_t mAttribute[30];  // 0xa0  (was [240] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
            public:
                Chorus(const rw::audio::core::Chorus *);
                Chorus();
                virtual ~Chorus();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Chorus) == 0x190, "rw::audio::core::Chorus size mismatch vs pre-release PDB");
        }
    }
}
