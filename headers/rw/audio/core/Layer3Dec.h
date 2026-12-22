#pragma once
#include "rw/audio/core/DecoderDesc.h"
#include "rw/audio/core/Bit_Reserve.h"
namespace rw { namespace audio { namespace core { class Decoder; }}}
namespace rw { namespace audio { namespace core { class DecoderDesc; }}}
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
#include "rw/audio/core/CMpegLayer3Base.h"
#include "rw/audio/core/Decoder.h"
// Generated from App1.pdb TPI stream - type_index=0xa35e, size=0x2f30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Bit_Reserve;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class Layer3Dec : public rw::audio::core::Decoder, private rw::audio::core::CMpegLayer3Base
            {
            public:
                Layer3Dec(const rw::audio::core::Layer3Dec *);
                Layer3Dec(int);
                Layer3Dec();
                virtual ~Layer3Dec();
                int Open(void *, int);
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::DecoderDesc * GetDecoderDesc();
            private:
                static const unsigned short LAYER3_BLOCKSAMPLES;  // static const/member (value not captured)
                static rw::audio::core::DecoderDesc sDecoderDesc;  // static const/member (value not captured)
                static unsigned int GetSize(unsigned int, unsigned int *);
                static bool8 CreateInstanceEvent(rw::audio::core::Decoder *);
                static void ReleaseEvent(rw::audio::core::Decoder *);
            public:
                static int DecodeEvent(rw::audio::core::Decoder *, rw::audio::core::SampleBuffer *, int);
            private:
                int Decode(float *);
                int OpenLayer();
                bool8 GetSideInfo();
                void GetScaleFactors(unsigned int, unsigned int);
                void GetLsfScaleData(int, int, unsigned char *);
                void GetLsfScaleFactors(int, int);
                void DecodeHuffman(int, int, float *, int);
                float mFrameBuf[2304];  // 0x310  (was [9216] in PDB dump: dim was bytes, sizeof(float)=4)
                rw::audio::core::Bit_Reserve br;  // 0x2710
                unsigned char * mpEncodedSample;  // 0x2f20
                int mRemainingSamples;  // 0x2f24
                unsigned char mReset;  // 0x2f28
                static float sLayer3SharedMemory[0];  // static const/member (value not captured)
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Layer3Dec) == 0x2f30, "rw::audio::core::Layer3Dec size mismatch vs pre-release PDB");
        }
    }
}
