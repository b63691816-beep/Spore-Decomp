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
// Generated from App1.pdb TPI stream - type_index=0x5ac43, size=0xd8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class MultiDelay : public rw::audio::core::PlugIn
            {
            public:
        class tDelayLine
                {
                public:
                    tDelayLine();
                    ~tDelayLine();
                    float * mpBuffer;  // 0x0
                    float * mpCurrent;  // 0x4
                    unsigned int mSize;  // 0x8
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };
        class ConstructorParams
                {
                };
        enum Attribute {
                    ATTRIBUTE_WET_DRY_MIX = 0,
                    ATTRIBUTE_CHANNEL1_DELAY = 1,
                    ATTRIBUTE_CHANNEL1_FEEDBACK = 2,
                    ATTRIBUTE_CHANNEL2_DELAY = 3,
                    ATTRIBUTE_CHANNEL2_FEEDBACK = 4,
                    ATTRIBUTE_CHANNEL3_DELAY = 5,
                    ATTRIBUTE_CHANNEL3_FEEDBACK = 6,
                    ATTRIBUTE_CHANNEL4_DELAY = 7,
                    ATTRIBUTE_CHANNEL4_FEEDBACK = 8,
                    ATTRIBUTE_CHANNEL5_DELAY = 9,
                    ATTRIBUTE_CHANNEL5_FEEDBACK = 10,
                    ATTRIBUTE_CHANNEL6_DELAY = 11,
                    ATTRIBUTE_CHANNEL6_FEEDBACK = 12,
                    ATTRIBUTE_MAX = 13,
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
                rw::audio::core::MultiDelay::tDelayLine mChannelDelayLines[72];  // 0x24
                rw::audio::core::PlugIn::Attribute_t mAttribute[13];  // 0x70  (was [104] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
            public:
                MultiDelay(const rw::audio::core::MultiDelay *);
                MultiDelay();
                virtual ~MultiDelay();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(MultiDelay) == 0xd8, "rw::audio::core::MultiDelay size mismatch vs pre-release PDB");
        }
    }
}
