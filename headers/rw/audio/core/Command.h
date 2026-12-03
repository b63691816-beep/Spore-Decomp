#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9baa, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Command
            {
            public:
                int (__near_c *handler)(rw::audio::core::Command *);  // 0x0
                void * pObject;  // 0x4
            };

            static_assert(sizeof(Command) == 0x8, "rw::audio::core::Command size mismatch vs pre-release PDB");
        }
    }
}
