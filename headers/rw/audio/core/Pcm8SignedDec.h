#pragma once
#include "rw/audio/core/DecoderDesc.h"
namespace rw { namespace audio { namespace core { class Decoder; }}}
namespace rw { namespace audio { namespace core { class DecoderDesc; }}}
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
#include "rw/audio/core/Decoder.h"
// Generated from App1.pdb TPI stream - type_index=0xa3aa, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Pcm8SignedDec : public rw::audio::core::Decoder
            {
            public:
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::DecoderDesc * GetDecoderDesc();
                static int DecodeEvent(rw::audio::core::Decoder *, rw::audio::core::SampleBuffer *, int);
            private:
                static rw::audio::core::DecoderDesc sDecoderDesc;  // static const/member (value not captured)
                static unsigned int GetSize(unsigned int, unsigned int *);
                static bool8 CreateInstanceEvent(rw::audio::core::Decoder *);
                void Reset();
                unsigned int mpSrc;  // 0x34
                int mRemainingSamples;  // 0x38
            public:
                Pcm8SignedDec(const rw::audio::core::Pcm8SignedDec *);
                Pcm8SignedDec();
                virtual ~Pcm8SignedDec();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Pcm8SignedDec) == 0x3c, "rw::audio::core::Pcm8SignedDec size mismatch vs pre-release PDB");
        }
    }
}
