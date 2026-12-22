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
#include "rw/audio/core/SubMixConnector.h"
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0xa1a7, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class SubMixConnector;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class Send : public rw::audio::core::PlugIn
            {
            public:
        enum EventId {
                    EVENT_CONNECTBYPOINTER = 0,
                    EVENT_CONNECTBYNAME = 1,
                };
        class ConnectByPointerParams
                {
                public:
                    rw::audio::core::PlugIn * pSubMix;  // 0x0
                };
        class ConnectByPointerCommand : public rw::audio::core::Command, public rw::audio::core::Send::ConnectByPointerParams
                {
                };
        class ConnectByNameParams
                {
                public:
                    const char * pName;  // 0x0
                };
        class ConnectByNameCommand : public rw::audio::core::Command, public rw::audio::core::Send::ConnectByNameParams
                {
                };
        enum Attribute {
                    ATTRIBUTE_SETGAIN = 0,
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
                virtual void ReleaseEvent();
                virtual void EventEvent(int, void *);
                static int ConnectByPointerHandler(rw::audio::core::Command *);
                static int ConnectByNameHandler(rw::audio::core::Command *);
                void DisconnectImmediate();
                rw::audio::core::PlugIn::Attribute_t mAttribute[1];  // 0x28  (was [8] in PDB dump: dim was bytes, sizeof(rw::audio::core::PlugIn::Attribute_t)=8)
                rw::audio::core::SubMixConnector mSubMixConnector;  // 0x30
                float mDeClickValue[6];  // 0x44  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
                float mPreviousGain;  // 0x5c
                unsigned char mDiscontinuity;  // 0x60
            public:
                Send(const rw::audio::core::Send *);
                Send();
                virtual ~Send();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Send) == 0x68, "rw::audio::core::Send size mismatch vs pre-release PDB");
        }
    }
}
