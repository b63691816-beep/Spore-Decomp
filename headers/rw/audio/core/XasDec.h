#pragma once
#include "rw/audio/core/DecoderDesc.h"
namespace rw { namespace audio { namespace core { class Decoder; }}}
namespace rw { namespace audio { namespace core { class DecoderDesc; }}}
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
#include "rw/audio/core/Decoder.h"
// Generated from App1.pdb TPI stream - type_index=0xa3cd, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class XasDec : public rw::audio::core::Decoder
            {
            public:
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::DecoderDesc * GetDecoderDesc();
            private:
                static const unsigned char XAS_BLOCKSAMPLES;  // static const/member (value not captured)
                static const unsigned char XAS_BLOCKBYTES;  // static const/member (value not captured)
                static rw::audio::core::DecoderDesc sDecoderDesc;  // static const/member (value not captured)
                static const float sShiftMulLut[52];  // static const/member (value not captured)
                static const float sFilterPairs[8][32];  // static const/member (value not captured)
                static unsigned int GetSize(unsigned int, unsigned int *);
                static bool8 CreateInstanceEvent(rw::audio::core::Decoder *);
                static rw::audio::core::Decoder * CreateInstance(int, int *);
            public:
                static int DecodeEvent(rw::audio::core::Decoder *, rw::audio::core::SampleBuffer *, int);
            private:
                void Reset();
                unsigned char * mpEncodedSample;  // 0x34
                int mRemainingSamples;  // 0x38
            public:
                XasDec(const rw::audio::core::XasDec *);
                XasDec();
                virtual ~XasDec();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(XasDec) == 0x3c, "rw::audio::core::XasDec size mismatch vs pre-release PDB");
        }
    }
}
