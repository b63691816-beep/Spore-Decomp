#pragma once
#include "rw/movie/AudioSampleFormat.h"
// Generated from App1.pdb TPI stream - type_index=0x40e8d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        enum AudioSampleFormat;
    }
}

namespace rw {
    namespace movie {
        class AudioSamples
        {
        public:
            rw::movie::AudioSampleFormat sampleFormat;  // 0x0
            unsigned int samplesPerSecond;  // 0x4
            unsigned int numChannels;  // 0x8
            unsigned int numSamples;  // 0xc
            unsigned char * samples;  // 0x10
        };

        static_assert(sizeof(AudioSamples) == 0x14, "rw::movie::AudioSamples size mismatch vs pre-release PDB");
    }
}
