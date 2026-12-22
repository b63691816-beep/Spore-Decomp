#pragma once
#include "rw/audio/core/CMpegLayer3Base.h"
// Generated from App1.pdb TPI stream - type_index=0xa2d3, size=0x2e0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class System;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class EALayer3Core : public rw::audio::core::CMpegLayer3Base
            {
            public:
                EALayer3Core(const rw::audio::core::EALayer3Core *);
                EALayer3Core(int);
                EALayer3Core();
                virtual ~EALayer3Core();
                int ProcessEALayer3Header(unsigned int);
                int Open(void *, int);
                int Decode(float * *);
                void SetSystem(rw::audio::core::System *);
            protected:
                bool8 GetSideInfo(unsigned int);
                void GetScaleFactors(int, int);
                void GetLsfScaleData(int, int, unsigned char *);
                void GetLsfScaleFactors(int, int);
                void DecodeHuffman(int, int, float *, int);
                short GetBitsSafely(int);
                unsigned int GetBitPos();
                void RewindBits(int);
                void SaveBuffer(void *, void *, int);
            private:
                rw::audio::core::System * GetSystem();
                rw::audio::core::System * mpSystemUseGetSystemAccessor;  // 0x2dc
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(EALayer3Core) == 0x2e0, "rw::audio::core::EALayer3Core size mismatch vs pre-release PDB");
        }
    }
}
