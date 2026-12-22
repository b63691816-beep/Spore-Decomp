#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/math/vpu/Quaternion.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x349b4, size=0xa0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace vpu {
            class Matrix44Affine;
        }
    }
}
namespace rw {
    namespace math {
        namespace vpu {
            class Quaternion;
        }
    }
}

namespace SP {
    class cBakedDeformBoneInfo
    {
    public:
        rw::math::fpu::Vector3Template_float_0_ mTrans;  // 0x0
        rw::math::vpu::Quaternion mRot;  // 0x10
        rw::math::fpu::Vector3Template_float_0_ mScale;  // 0x20
        rw::math::fpu::Vector3Template_float_0_ mParentBakedScale;  // 0x2c
        bool8 mRemovedParents;  // 0x38
        rw::math::fpu::Vector3Template_float_0_ mPos;  // 0x3c
        rw::math::vpu::Matrix44Affine mInternalXform;  // 0x50
        rw::math::fpu::Vector3Template_float_0_ mInvScale;  // 0x90
        cBakedDeformBoneInfo(const SP::cBakedDeformBoneInfo *);
        cBakedDeformBoneInfo();
    };

    static_assert(sizeof(cBakedDeformBoneInfo) == 0xa0, "SP::cBakedDeformBoneInfo size mismatch vs pre-release PDB");
}
