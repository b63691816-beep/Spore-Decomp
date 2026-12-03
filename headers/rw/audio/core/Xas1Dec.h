#pragma once
#include "rw/audio/core/DecoderDesc.h"
namespace rw { namespace audio { namespace core { class Decoder; }}}
namespace rw { namespace audio { namespace core { class DecoderDesc; }}}
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
#include "rw/audio/core/Decoder.h"
// Generated from App1.pdb TPI stream - type_index=0xa3de, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Xas1Dec : public rw::audio::core::Decoder
            {
            public:
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::DecoderDesc * GetDecoderDesc();
            private:
                static const unsigned char SAMPLES_PER_BLOCK;  // static const/member (value not captured)
                static const unsigned char BYTES_PER_BLOCK;  // static const/member (value not captured)
                static const unsigned char BLOCKS_PER_GROUP;  // static const/member (value not captured)
                static const unsigned char SAMPLES_PER_GROUP;  // static const/member (value not captured)
                static const unsigned char BYTES_PER_GROUP;  // static const/member (value not captured)
                static rw::audio::core::DecoderDesc sDecoderDesc;  // static const/member (value not captured)
                static const float sShiftMulLut[52];  // static const/member (value not captured)
                static const float sFilterPairs[8][32];  // static const/member (value not captured)
                static unsigned int GetSize(unsigned int, unsigned int *);
                static bool8 CreateInstanceEvent(rw::audio::core::Decoder *);
            public:
                static int DecodeEvent(rw::audio::core::Decoder *, rw::audio::core::SampleBuffer *, int);
            private:
                void Reset();
                void DecodeChannel(unsigned char *, float *);
                unsigned char * mpEncodedSample;  // 0x34
                int mRemainingSamples;  // 0x38
            public:
                Xas1Dec(const rw::audio::core::Xas1Dec *);
                Xas1Dec();
                virtual ~Xas1Dec();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Xas1Dec) == 0x3c, "rw::audio::core::Xas1Dec size mismatch vs pre-release PDB");
        }
    }
}
