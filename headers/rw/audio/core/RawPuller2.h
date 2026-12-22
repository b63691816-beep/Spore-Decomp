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
// Generated from App1.pdb TPI stream - type_index=0xa085, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class RawPuller2 : public rw::audio::core::PlugIn
            {
            public:
        class PlayParams
                {
                public:
                    float numChannels;  // 0x0
                    float sampleRate;  // 0x4
                    void * pContext;  // 0x8
                    bool8 (__near_c *pPullCallback)(int, float *, float, void *);  // 0xc
                };
        class PlayCommand : public rw::audio::core::Command, public rw::audio::core::RawPuller2::PlayParams
                {
                };
        enum EventId {
                    EVENT_PLAY = 0,
                    EVENT_STOP = 1,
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
                static int PreProcess(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8, int);
            private:
                virtual void EventEvent(int, void *);
                static int PlayHandler(rw::audio::core::Command *);
                static int StopHandler(rw::audio::core::Command *);
                bool8 (__near_c *mpPullCallback)(int, float *, float, void *);  // 0x24
                void * mpContext;  // 0x28
                float mPlaySampleRate;  // 0x2c
                int mSamplesRequested;  // 0x30
                unsigned char mFormatChanged;  // 0x34
                unsigned char mPlayNumChannels;  // 0x35
            public:
                RawPuller2(const rw::audio::core::RawPuller2 *);
                RawPuller2();
                virtual ~RawPuller2();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(RawPuller2) == 0x38, "rw::audio::core::RawPuller2 size mismatch vs pre-release PDB");
        }
    }
}
