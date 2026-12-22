#pragma once
#include "rw/audio/core/DecoderDesc.h"
namespace rw { namespace audio { namespace core { class Decoder; }}}
namespace rw { namespace audio { namespace core { class DecoderDesc; }}}
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
#include "rw/audio/core/Decoder.h"
// Generated from App1.pdb TPI stream - type_index=0xa36e, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Pcm16BigDec : public rw::audio::core::Decoder
            {
            public:
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::DecoderDesc * GetDecoderDesc();
            private:
                static rw::audio::core::DecoderDesc sDecoderDesc;  // static const/member (value not captured)
                static unsigned int GetSize(unsigned int, unsigned int *);
                static bool8 CreateInstanceEvent(rw::audio::core::Decoder *);
                static int GetSeekLeadSamples();
            public:
                static int DecodeEvent(rw::audio::core::Decoder *, rw::audio::core::SampleBuffer *, int);
            private:
                void Reset();
                unsigned int mpSrc;  // 0x34
                int mRemainingSamples;  // 0x38
            public:
                Pcm16BigDec(const rw::audio::core::Pcm16BigDec *);
                Pcm16BigDec();
                virtual ~Pcm16BigDec();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Pcm16BigDec) == 0x3c, "rw::audio::core::Pcm16BigDec size mismatch vs pre-release PDB");
        }
    }
}
