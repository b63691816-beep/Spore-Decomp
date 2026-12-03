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
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0x5f065, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class MapChannels : public rw::audio::core::PlugIn
            {
            public:
        class ConstructorParams
                {
                public:
                    float outputChannel0;  // 0x0
                    float outputChannel1;  // 0x4
                    float outputChannel2;  // 0x8
                    float outputChannel3;  // 0xc
                    float outputChannel4;  // 0x10
                    float outputChannel5;  // 0x14
                    float outputChannel6;  // 0x18
                    float outputChannel7;  // 0x1c
                    float outputChannel8;  // 0x20
                    float outputChannel9;  // 0x24
                    float outputChannel10;  // 0x28
                    float outputChannel11;  // 0x2c
                    float outputChannel12;  // 0x30
                    float outputChannel13;  // 0x34
                    float outputChannel14;  // 0x38
                    float outputChannel15;  // 0x3c
                    float outputChannel16;  // 0x40
                    float outputChannel17;  // 0x44
                    float outputChannel18;  // 0x48
                    float outputChannel19;  // 0x4c
                    float outputChannel20;  // 0x50
                    float outputChannel21;  // 0x54
                    float outputChannel22;  // 0x58
                    float outputChannel23;  // 0x5c
                    float outputChannel24;  // 0x60
                    float outputChannel25;  // 0x64
                    float outputChannel26;  // 0x68
                    float outputChannel27;  // 0x6c
                    float outputChannel28;  // 0x70
                    float outputChannel29;  // 0x74
                    float outputChannel30;  // 0x78
                    float outputChannel31;  // 0x7c
                    float outputChannel32;  // 0x80
                    float outputChannel33;  // 0x84
                    float outputChannel34;  // 0x88
                    float outputChannel35;  // 0x8c
                    float outputChannel36;  // 0x90
                    float outputChannel37;  // 0x94
                    float outputChannel38;  // 0x98
                    float outputChannel39;  // 0x9c
                    float outputChannel40;  // 0xa0
                    float outputChannel41;  // 0xa4
                    float outputChannel42;  // 0xa8
                    float outputChannel43;  // 0xac
                    float outputChannel44;  // 0xb0
                    float outputChannel45;  // 0xb4
                    float outputChannel46;  // 0xb8
                    float outputChannel47;  // 0xbc
                    float outputChannel48;  // 0xc0
                    float outputChannel49;  // 0xc4
                    float outputChannel50;  // 0xc8
                    float outputChannel51;  // 0xcc
                    float outputChannel52;  // 0xd0
                    float outputChannel53;  // 0xd4
                    float outputChannel54;  // 0xd8
                    float outputChannel55;  // 0xdc
                    float outputChannel56;  // 0xe0
                    float outputChannel57;  // 0xe4
                    float outputChannel58;  // 0xe8
                    float outputChannel59;  // 0xec
                    float outputChannel60;  // 0xf0
                    float outputChannel61;  // 0xf4
                    float outputChannel62;  // 0xf8
                    float outputChannel63;  // 0xfc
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
                unsigned short mMapChannelsOffset;  // 0x24
            public:
                MapChannels(const rw::audio::core::MapChannels *);
                MapChannels();
                virtual ~MapChannels();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(MapChannels) == 0x28, "rw::audio::core::MapChannels size mismatch vs pre-release PDB");
        }
    }
}
