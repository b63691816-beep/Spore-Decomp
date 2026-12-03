#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9c61, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class PlugInDescRunTime;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class PlugInConfig
            {
            public:
                void * pConstructorParams;  // 0x0
                rw::audio::core::PlugInDescRunTime * plugInHandle;  // 0x4
                unsigned char outputChannels;  // 0x8
            };

            static_assert(sizeof(PlugInConfig) == 0xc, "rw::audio::core::PlugInConfig size mismatch vs pre-release PDB");
        }
    }
}
