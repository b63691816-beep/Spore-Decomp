#pragma once
#include "rw/audio/core/Decoder.h"
namespace rw { namespace audio { namespace core { class System; }}}
// Generated from App1.pdb TPI stream - type_index=0x9bfd, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Decoder;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class SampleBuffer;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class DecoderExtended
            {
            public:
                int GetSamplesRemaining(unsigned char);
                unsigned char Feed(void *, int, rw::audio::core::Decoder::FeedType);
                int Decode(short * *, int);
                int Decode(short *, int);
                int Decode(float *, int);
                int Decode(float * *, int);
                void Release();
            private:
                static rw::audio::core::DecoderExtended * CreateInstance(rw::audio::core::System *, unsigned int);
                ~DecoderExtended();
                void SetDecoder(rw::audio::core::Decoder *);
                rw::audio::core::Decoder * GetDecoder();
                static void TranslateF32ToS16(void *, void *, int);
                rw::audio::core::Decoder * mpDecoder;  // 0x0
                rw::audio::core::SampleBuffer * mpSampleBuffer;  // 0x4
                void * mpSampleBufferStorage;  // 0x8
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DecoderExtended) == 0xc, "rw::audio::core::DecoderExtended size mismatch vs pre-release PDB");
        }
    }
}
