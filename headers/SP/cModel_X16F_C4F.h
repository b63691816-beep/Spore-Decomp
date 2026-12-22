#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Matrix44Affine.h"
// Generated from App1.pdb TPI stream - type_index=0x4631e, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class RwRGBARealTag;
namespace rw {
    namespace math {
        namespace vpu {
            class Matrix44Affine;
        }
    }
}

namespace SP {
    class cModel_X16F_C4F
    {
    public:
        rw::math::vpu::Matrix44Affine mXform;  // 0x0
        RwRGBARealTag mColor;  // 0x40
        cModel_X16F_C4F(const SP::cModel_X16F_C4F *);
        cModel_X16F_C4F();
    };

    static_assert(sizeof(cModel_X16F_C4F) == 0x50, "SP::cModel_X16F_C4F size mismatch vs pre-release PDB");
}
