#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Vector4.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1217b, size=0x1c0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;
namespace rw {
    namespace math {
        namespace vpu {
            class Vector4;
        }
    }
}

namespace SP {
    class cShaderDataLightingInfo
    {
    public:
        enum __unnamed {
            kID = 537,
        };
        unsigned char mType;  // 0x0
        unsigned char mNumCoeffs;  // 0x1
        unsigned short mDummy;  // 0x2
        cSPVector3 mSunDir;  // 0x4
        float mCelStrength;  // 0x10
        rw::math::vpu::Vector4 mBaseLight;  // 0x20
        rw::math::vpu::Vector4 mCoeffs[25];  // 0x30  (was [400] in PDB dump: dim was bytes, sizeof(rw::math::vpu::Vector4)=16)
        cShaderDataLightingInfo(const SP::cShaderDataLightingInfo *);
        cShaderDataLightingInfo();
    };

    static_assert(sizeof(cShaderDataLightingInfo) == 0x1c0, "SP::cShaderDataLightingInfo size mismatch vs pre-release PDB");
}
