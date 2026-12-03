#pragma once
#include "rw/audio/core/HELPER_CEALayer3.h"
// Generated from App1.pdb TPI stream - type_index=0x5f13c, size=0x1f4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class HELPER_CEALayer3;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class EaLayer3DecoderInstance
            {
            public:
                rw::audio::core::HELPER_CEALayer3 mDecoder;  // 0x0
                int mDecodedCount;  // 0x1d4
                int mDecodedStart;  // 0x1d8
                int mLatency;  // 0x1dc
                bool8 mReset;  // 0x1e0
                float * mpRawIntData;  // 0x1e4
                int mRawSamples;  // 0x1e8
                int mRawOffset;  // 0x1ec
                int mRawSamplesConsumed;  // 0x1f0
                EaLayer3DecoderInstance(const rw::audio::core::EaLayer3DecoderInstance *);
                EaLayer3DecoderInstance();
                ~EaLayer3DecoderInstance();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(EaLayer3DecoderInstance) == 0x1f4, "rw::audio::core::EaLayer3DecoderInstance size mismatch vs pre-release PDB");
        }
    }
}
