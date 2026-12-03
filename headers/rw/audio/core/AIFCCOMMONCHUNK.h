#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f1a5, size=0x12
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class AIFCCOMMONCHUNK
            {
            public:
                char numchannels[2];  // 0x0
                char numframes[4];  // 0x2
                char bitspersample[2];  // 0x6
                unsigned char samplerate[10];  // 0x8
            };

            static_assert(sizeof(AIFCCOMMONCHUNK) == 0x12, "rw::audio::core::AIFCCOMMONCHUNK size mismatch vs pre-release PDB");
        }
    }
}
