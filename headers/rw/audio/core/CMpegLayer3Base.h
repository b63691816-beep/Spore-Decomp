#pragma once
#include "rw/audio/core/GranuleInfo.h"
#include "rw/audio/core/AntiAliasCoefficients.h"
#include "rw/audio/core/HuffCountTable.h"
#include "rw/audio/core/SBI.h"
#include "rw/audio/core/HuffTable.h"
#include "rw/audio/core/Layer3ScaleFactors.h"
#include "rw/audio/core/CMpegBase.h"
// Generated from App1.pdb TPI stream - type_index=0xa329, size=0x2dc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class GranuleInfo;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class HuffTable;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class Layer3ScaleFactors;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class Layer3Temp;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class CMpegLayer3Base : public rw::audio::core::CMpegBase
            {
            public:
                CMpegLayer3Base(const rw::audio::core::CMpegLayer3Base *);
                CMpegLayer3Base();
                virtual ~CMpegLayer3Base();
                static const unsigned short SAMPLES_PER_GRANULE;  // static const/member (value not captured)
            protected:
                rw::audio::core::HuffTable mHuffTables[32];  // 0x50  (was [256] in PDB dump: dim was bytes, sizeof(rw::audio::core::HuffTable)=8)
                static const unsigned char sHuffTableLinearBits[0];  // static const/member (value not captured)
                static rw::audio::core::HuffCountTable sHuffCountTables[0];  // static const/member (value not captured)
                static const char slen[16][32];  // static const/member (value not captured)
                static const rw::audio::core::SBI sfBandIndex[360];  // static const/member (value not captured)
                static const rw::audio::core::AntiAliasCoefficients sAntiAliasCoefficients;  // static const/member (value not captured)
                static const float sToPowerOf4over3Coefficients0To31[128];  // static const/member (value not captured)
                void SToPowerOf4over3(int, short *, float *);
                void I_Stereo_K_Values(unsigned int, unsigned int, unsigned int, float (*)[2304]);
                void Dequantize(unsigned int, unsigned int, float *);
                void Reorder(unsigned int, unsigned int, float *, float *);
                void Stereo(int, float (*)[72][2304]);
                void AntiAlias(unsigned int, unsigned int, float *);
                void Hybrid(int, int, float (*)[16][288]);
                int AllocateHybrid(int);
                rw::audio::core::Layer3Temp * mpTemp;  // 0x150
                rw::audio::core::GranuleInfo mGranuleInfo[4];  // 0x154  (was [48][96] in PDB dump: 2nd dim was bytes; real size 0x60)
                rw::audio::core::Layer3ScaleFactors mScaleFactors[2];  // 0x1b4  (was [248] in PDB dump: dim was bytes, sizeof(rw::audio::core::Layer3ScaleFactors)=124)
                const float * mpTwoToNegativeQuarterPower;  // 0x2ac
                const float * mpLoadedTwoToNegativeQuarterPower;  // 0x2b0
                short * mpLoadedTableSelect[3];  // 0x2b4  (was [12] in PDB dump: dim was bytes, sizeof(short *)=4)
                float (*mpPrevBlockX4)[16][288][2304];  // 0x2c0
                float (*mpLoadedPrevBlockX4)[16][288][2304];  // 0x2c4
                unsigned int * mpIs_pos;  // 0x2c8
                float * mpIs_rat_io;  // 0x2cc
                float (*mpK)[2304][4608];  // 0x2d0
                int mFrameStart;  // 0x2d4
                unsigned short mTwoToNegativeQuarterPowerTableSize;  // 0x2d8
            private:
                void HuffmanTableSetup();
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(CMpegLayer3Base) == 0x2dc, "rw::audio::core::CMpegLayer3Base size mismatch vs pre-release PDB");
        }
    }
}
