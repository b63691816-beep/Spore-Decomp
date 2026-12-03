#pragma once
#include "rw/audio/core/DecoderDesc.h"
namespace rw { namespace audio { namespace core { class Decoder; }}}
namespace rw { namespace audio { namespace core { class DecoderDesc; }}}
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
#include "rw/audio/core/Decoder.h"
// Generated from App1.pdb TPI stream - type_index=0xa37d, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Pcm16LittleDec : public rw::audio::core::Decoder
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
                Pcm16LittleDec(const rw::audio::core::Pcm16LittleDec *);
                Pcm16LittleDec();
                virtual ~Pcm16LittleDec();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Pcm16LittleDec) == 0x3c, "rw::audio::core::Pcm16LittleDec size mismatch vs pre-release PDB");
        }
    }
}
