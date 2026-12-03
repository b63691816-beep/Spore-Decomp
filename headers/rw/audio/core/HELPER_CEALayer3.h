#pragma once
#include "rw/audio/core/HELPER_CMpegLayer3Base.h"
// Generated from App1.pdb TPI stream - type_index=0x5f11b, size=0x1d4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class HELPER_CEALayer3 : public rw::audio::core::HELPER_CMpegLayer3Base
            {
            public:
                HELPER_CEALayer3(const rw::audio::core::HELPER_CEALayer3 *);
                HELPER_CEALayer3();
                virtual ~HELPER_CEALayer3();
                float * mpDecodedFrame;  // 0x1d0
                virtual int ProcessHeader(unsigned int);
                virtual int Open(void *, int);
                virtual int Decode();
            protected:
                int DecodeMono(float *);
                int DecodeStereo(float *);
                bool8 GetSideInfo(unsigned int);
                void GetScaleFactors(int, int);
                void GetLsfScaleData(int, int, unsigned char *);
                void GetLsfScaleFactors(int, int);
                void DecodeHuffman(int, int, float *, int);
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(HELPER_CEALayer3) == 0x1d4, "rw::audio::core::HELPER_CEALayer3 size mismatch vs pre-release PDB");
        }
    }
}
