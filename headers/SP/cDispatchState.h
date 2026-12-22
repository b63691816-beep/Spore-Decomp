#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/math/vpu/MatrixType.h"
// Generated from App1.pdb TPI stream - type_index=0x36c01, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMaterialInfo;
}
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
            enum MatrixType;
        }
    }
}

namespace SP {
    class cDispatchState
    {
    public:
        rw::math::vpu::Matrix44Affine mXform;  // 0x0
        rw::math::vpu::MatrixType mXformType;  // 0x40
        SP::cMaterialInfo * mCustomMatInfo;  // 0x44
        bool8 mSkipSkinning;  // 0x48
        int mOverrideBones;  // 0x4c
        int mNumMeshes;  // 0x50
        cDispatchState(const SP::cDispatchState *);
        cDispatchState();
    };

    static_assert(sizeof(cDispatchState) == 0x60, "SP::cDispatchState size mismatch vs pre-release PDB");
}
