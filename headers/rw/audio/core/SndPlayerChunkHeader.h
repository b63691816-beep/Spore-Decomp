#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f242, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class SndPlayerChunkHeader
            {
            public:
                unsigned int bytes;  // 0x0
                unsigned int samples;  // 0x4
            };

            static_assert(sizeof(SndPlayerChunkHeader) == 0x8, "rw::audio::core::SndPlayerChunkHeader size mismatch vs pre-release PDB");
        }
    }
}
