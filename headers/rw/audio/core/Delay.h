#pragma once
#include "rw/audio/core/Collection.h"
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
#include "rw/audio/core/DelayFilter.h"
#include "rw/audio/core/DelayLine.h"
#include "rw/audio/core/TimerHandle.h"
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0x9e37, size=0xb8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class DelayFilter;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class DelayLine;
        }
    }
}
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
            class Delay : public rw::audio::core::PlugIn
            {
            public:
        enum FilterState {
                    FILTERSTATE_OFF = 0,
                    FILTERSTATE_ON = 1,
                    FILTERSTATE_PENDING = 2,
                    MAX_STATES = 3,
                };
        class ConstructorParams
                {
                public:
                    float maxDelaySeconds;  // 0x0
                };
        enum Attribute {
                    ATTRIBUTE_SETDELAYTIME = 0,
                    ATTRIBUTE_SETFEEDBACK = 1,
                    ATTRIBUTE_MAX = 2,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
                Delay(const rw::audio::core::Delay *);
                Delay();
            private:
                static rw::audio::core::PlugInDescRunTime sPlugInDescRunTime;  // static const/member (value not captured)
                static rw::audio::core::ChannelMapPair sChannelMaps[0];  // static const/member (value not captured)
                static rw::audio::core::PlugInDescToolSide sPlugInDescToolSide;  // static const/member (value not captured)
                static rw::audio::core::ParameterDescRunTime sParameterDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::ParameterDescToolSide sParameterDescToolSide[0];  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
                static void RwacTimerClient(void *, float);
            public:
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                virtual void ReleaseEvent();
                virtual unsigned int GetPpuTicksEvent();
                void UpdateLatencyAndDecay();
                rw::audio::core::PlugIn::Attribute_t mAttribute[2];  // 0x28  (was [16] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                rw::audio::core::Delay::FilterState mFilterState;  // 0x38
                float mSampleRate;  // 0x3c
                float mMaxDelaySeconds;  // 0x40
                rw::audio::core::DelayFilter mDelayFilter;  // 0x44
                rw::audio::core::DelayLine mDelayLine;  // 0x5c
                rw::audio::core::TimerHandle mTimerHandle;  // 0x98
                unsigned char mTimerAdded;  // 0xb0
            public:
                virtual ~Delay();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Delay) == 0xb8, "rw::audio::core::Delay size mismatch vs pre-release PDB");
        }
    }
}
