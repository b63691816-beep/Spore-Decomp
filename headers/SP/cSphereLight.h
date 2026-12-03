#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/math/vpu/Vector4.h"
// Generated from App1.pdb TPI stream - type_index=0x3fb36, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace vpu {
            class Vector4;
        }
    }
}

namespace SP {
    class cSphereLight
    {
    public:
        rw::math::vpu::Vector4 mColourAndIntensity;  // 0x0
        rw::math::vpu::Vector4 mPositionAndSize;  // 0x10
        cSphereLight(const SP::cSphereLight *);
        cSphereLight();
    };

    static_assert(sizeof(cSphereLight) == 0x20, "SP::cSphereLight size mismatch vs pre-release PDB");
}
