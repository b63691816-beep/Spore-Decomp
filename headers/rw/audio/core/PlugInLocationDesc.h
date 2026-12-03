#pragma once
#include "rw/audio/core/BufferStatus.h"
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
// Generated from App1.pdb TPI stream - type_index=0x9c67, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class PlugInLocationDesc
            {
            public:
                int (__near_c *pPreProcess)(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8, int);  // 0x0
                rw::audio::core::BufferStatus (__near_c *pProcess)(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);  // 0x4
                unsigned short instanceSize;  // 0x8
            };

            static_assert(sizeof(PlugInLocationDesc) == 0xc, "rw::audio::core::PlugInLocationDesc size mismatch vs pre-release PDB");
        }
    }
}
