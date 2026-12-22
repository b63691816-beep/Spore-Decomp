#pragma once
#include "rw/audio/core/BufferStatus.h"
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
// Generated from App1.pdb TPI stream - type_index=0x9c95, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class ChannelMapPair;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class EventDescRunTime;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class ParameterDescRunTime;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class PlugInDescToolSide;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class PlugInDescRunTime
            {
            public:
                char * name;  // 0x0
                unsigned int (__near_c *GetSize)(rw::audio::core::PlugInConfig *);  // 0x4
                bool8 (__near_c *CreateInstance)(rw::audio::core::PlugIn *, void *);  // 0x8
                int (__near_c *pPreProcess)(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8, int);  // 0xc
                rw::audio::core::BufferStatus (__near_c *pProcess)(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);  // 0x10
                rw::audio::core::ChannelMapPair * pChannelMaps;  // 0x14
                rw::audio::core::ParameterDescRunTime * pParameterDescRunTime;  // 0x18
                rw::audio::core::EventDescRunTime * pEventDescRunTime;  // 0x1c
                rw::audio::core::PlugInDescToolSide * pPlugInDescToolSide;  // 0x20
                void * listNode;  // 0x24
                unsigned int guid;  // 0x28
                unsigned char plugInType;  // 0x2c
                unsigned char numConstructorParameters;  // 0x2d
                unsigned char numAttributes;  // 0x2e
                unsigned char numEvents;  // 0x2f
                unsigned char isVariableInputChannels;  // 0x30
                unsigned char isVariableOutputChannels;  // 0x31
                unsigned char registryIndex;  // 0x32
            };

            static_assert(sizeof(PlugInDescRunTime) == 0x34, "rw::audio::core::PlugInDescRunTime size mismatch vs pre-release PDB");
        }
    }
}
