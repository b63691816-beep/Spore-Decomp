#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5efa7, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class FFTInstance
            {
            public:
                FFTInstance(void *);
                int nOrder;  // 0x0
                int tableLength;  // 0x4
                int nLength;  // 0x8
                float * pCosTable;  // 0xc
                float * pSinTable;  // 0x10
                int * pBitRevTable;  // 0x14
            };

            static_assert(sizeof(FFTInstance) == 0x18, "rw::audio::core::FFTInstance size mismatch vs pre-release PDB");
        }
    }
}
