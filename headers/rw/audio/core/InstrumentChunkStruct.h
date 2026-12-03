#pragma once
#include "rw/audio/core/AIFCLOOP.h"
// Generated from App1.pdb TPI stream - type_index=0x5f1ab, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class AIFCLOOP;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class InstrumentChunkStruct
            {
            public:
                char basenote[1];  // 0x0
                char detune[1];  // 0x1
                char lownote[1];  // 0x2
                char highnote[1];  // 0x3
                char lowvelocity[1];  // 0x4
                char highvelocity[1];  // 0x5
                char gain[2];  // 0x6
                rw::audio::core::AIFCLOOP sustainloop;  // 0x8
                rw::audio::core::AIFCLOOP releaseloop;  // 0xe
            };

            static_assert(sizeof(InstrumentChunkStruct) == 0x14, "rw::audio::core::InstrumentChunkStruct size mismatch vs pre-release PDB");
        }
    }
}
