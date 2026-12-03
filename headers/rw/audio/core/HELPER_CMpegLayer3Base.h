#pragma once
#include "rw/audio/core/HELPER_GranuleInfo.h"
#include "rw/audio/core/HELPER_AntiAliasCoefficients.h"
#include "rw/audio/core/HELPER_HuffCountTable.h"
#include "rw/audio/core/HELPER_HuffTable.h"
#include "rw/audio/core/HELPER_SBI.h"
#include "rw/audio/core/HELPER_Layer3ScaleFactors.h"
#include "rw/audio/core/HELPER_CMpegBase.h"
// Generated from App1.pdb TPI stream - type_index=0x5f108, size=0x1d0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class HELPER_GranuleInfo;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class HELPER_Layer3ScaleFactors;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class HELPER_Layer3Temp;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class HELPER_CMpegLayer3Base : public rw::audio::core::HELPER_CMpegBase
            {
            public:
                HELPER_CMpegLayer3Base(const rw::audio::core::HELPER_CMpegLayer3Base *);
                HELPER_CMpegLayer3Base();
                virtual ~HELPER_CMpegLayer3Base();
            protected:
                static const rw::audio::core::HELPER_HuffTable sHuffTables[0];  // static const/member (value not captured)
                static const unsigned char sHuffTableLinearBits[0];  // static const/member (value not captured)
                static const rw::audio::core::HELPER_HuffCountTable sHuffCountTables[0];  // static const/member (value not captured)
                static const char slen[16][32];  // static const/member (value not captured)
                static const rw::audio::core::HELPER_SBI sfBandIndex[360];  // static const/member (value not captured)
                static const float sTwoToNegativeQuarterPower[1024];  // static const/member (value not captured)
                static const float * spTwoToNegativeQuarterPower2;  // static const/member (value not captured)
                static const rw::audio::core::HELPER_AntiAliasCoefficients sAntiAliasCoefficients;  // static const/member (value not captured)
                static const float sToPowerOf4over3Coefficients0To31[128];  // static const/member (value not captured)
                float * sToPowerOf4over3Coefficients[9];  // 0x48  (was [36] in PDB dump: dim was bytes, sizeof(float *)=4)
                void SToPowerOf4over3(int, short *, float *);
                rw::audio::core::HELPER_Layer3Temp * mpTemp;  // 0x6c
                rw::audio::core::HELPER_GranuleInfo mGranuleInfo[4];  // 0x70  (was [48][96] in PDB dump: 2nd dim was bytes; real size 0x60)
                rw::audio::core::HELPER_Layer3ScaleFactors mScaleFactors[2];  // 0xd0  (was [248] in PDB dump: dim was bytes, sizeof(rw::audio::core::HELPER_Layer3ScaleFactors)=124)
                float (*mpPrevBlockX4)[16][288][2304];  // 0x1c8
                int mFrameStart;  // 0x1cc
                void i_stereo_k_values(unsigned int, unsigned int, unsigned int, float (*)[2304]);
                void Dequantize(unsigned int, unsigned int, float *);
                void Reorder(unsigned int, unsigned int, float *, float *);
                void Stereo(int, float (*)[72][2304]);
                void AntiAlias(unsigned int, unsigned int, float *);
                void Hybrid(int, int, float (*)[16][288]);
                void HELPER_FrequencyInversion(float *);
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(HELPER_CMpegLayer3Base) == 0x1d0, "rw::audio::core::HELPER_CMpegLayer3Base size mismatch vs pre-release PDB");
        }
    }
}
