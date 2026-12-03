#pragma once
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/EventDescRunTime.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/PlugInDescRunTime.h"
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
#include "eastl/fixed_vector_void___100_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5aa4f, size=0x1e0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class SignalTap : public rw::audio::core::PlugIn
            {
            public:
        enum __unnamed {
                    EVENT_START_TAP = 0,
                    EVENT_STOP_TAP = 1,
                    EVENT_ADD_PACKETS = 2,
                };
        class StartTapParams
                {
                public:
                    unsigned int packetSize;  // 0x0
                    void (__near_c *pPacketCallback)(void *, void *);  // 0x4
                    void * pContext;  // 0x8
                    unsigned int sampleRate;  // 0xc
                };
        class AddPacketsParams
                {
                public:
                    void * * ppPackets;  // 0x0
                    unsigned int numPackets;  // 0x4
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
                virtual void EventEvent(int, void *);
            private:
                static rw::audio::core::PlugInDescRunTime sPlugInDescRunTime;  // static const/member (value not captured)
                static rw::audio::core::ChannelMapPair sChannelMaps[0];  // static const/member (value not captured)
                static rw::audio::core::ParameterDescRunTime sParameterDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::EventDescRunTime sEventDescRunTime[0];  // static const/member (value not captured)
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
            public:
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            protected:
                bool8 mbTapRunning;  // 0x24
                static const unsigned int kMaxPackets;  // static const/member (value not captured)
                eastl::fixed_vector_void___100_1_ mPackets;  // 0x28
                unsigned int mPacketSize;  // 0x1cc
                unsigned int mFirstPacketSize;  // 0x1d0
                unsigned int mSampleRate;  // 0x1d4
                void (__near_c *mpCallback)(void *, void *);  // 0x1d8
                void * mpContext;  // 0x1dc
            public:
                SignalTap(const rw::audio::core::SignalTap *);
                SignalTap();
                virtual ~SignalTap();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(SignalTap) == 0x1e0, "rw::audio::core::SignalTap size mismatch vs pre-release PDB");
        }
    }
}
