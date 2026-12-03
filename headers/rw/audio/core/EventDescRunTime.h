#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9c9f, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class EventDescToolSide;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class EventDescRunTime
            {
            public:
                int numParameters;  // 0x0
                rw::audio::core::EventDescToolSide * pEventDescToolSide;  // 0x4
            };

            static_assert(sizeof(EventDescRunTime) == 0x8, "rw::audio::core::EventDescRunTime size mismatch vs pre-release PDB");
        }
    }
}
