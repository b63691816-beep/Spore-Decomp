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
// Generated from App1.pdb TPI stream - type_index=0x9cd6, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class _iobuf;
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
            class AiffWriter : public rw::audio::core::PlugIn
            {
            public:
        class StartParams
                {
                public:
                    const char * pFileName;  // 0x0
                };
        enum EventId {
                    EVENT_START = 0,
                    EVENT_STOP = 1,
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
                AiffWriter(const rw::audio::core::AiffWriter *);
                AiffWriter();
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
                virtual void ReleaseEvent();
                virtual void EventEvent(int, void *);
                virtual unsigned int GetPpuTicksEvent();
                static void RwacTimerClient(void *, float);
                static int StartHandler(rw::audio::core::Command *);
                static int StopHandler(rw::audio::core::Command *);
                static void IntToExtended(unsigned char *, unsigned int);
                rw::audio::core::TimerHandle mTimerHandle;  // 0x24
                _iobuf * mFp;  // 0x3c
                short * mpBuf;  // 0x40
                unsigned int mSamplesWritten;  // 0x44
                unsigned int mSampleRate;  // 0x48
                unsigned char mBufAvailable;  // 0x4c
                unsigned char mTimerAdded;  // 0x4d
            public:
                virtual ~AiffWriter();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AiffWriter) == 0x50, "rw::audio::core::AiffWriter size mismatch vs pre-release PDB");
        }
    }
}
