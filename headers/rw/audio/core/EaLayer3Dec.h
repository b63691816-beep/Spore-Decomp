#pragma once
#include "rw/audio/core/DecoderDesc.h"
namespace rw { namespace audio { namespace core { class Decoder; }}}
namespace rw { namespace audio { namespace core { class DecoderDesc; }}}
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
#include "rw/audio/core/Decoder.h"
// Generated from App1.pdb TPI stream - type_index=0x5efe5, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class EaLayer3Dec : public rw::audio::core::Decoder
            {
            public:
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::DecoderDesc * GetDecoderDesc();
            private:
                static const unsigned short EALAYER3_BLOCKSAMPLES;  // static const/member (value not captured)
                static rw::audio::core::DecoderDesc sDecoderDesc;  // static const/member (value not captured)
                static unsigned int GetSize(unsigned int, unsigned int *);
                static bool8 CreateInstanceEvent(rw::audio::core::Decoder *);
                static void ReleaseEvent(rw::audio::core::Decoder *);
            public:
                static int DecodeEvent(rw::audio::core::Decoder *, rw::audio::core::SampleBuffer *, int);
            private:
                void Reset();
                void * mpHelperDecoder;  // 0x34
                unsigned char * mpEncodedSample;  // 0x38
                int mRemainingSamples;  // 0x3c
            public:
                EaLayer3Dec(const rw::audio::core::EaLayer3Dec *);
                EaLayer3Dec();
                virtual ~EaLayer3Dec();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(EaLayer3Dec) == 0x40, "rw::audio::core::EaLayer3Dec size mismatch vs pre-release PDB");
        }
    }
}
