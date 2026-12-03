#pragma once
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4cd1e, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cVolumeBoxCorner
    {
    public:
        rw::math::fpu::Vector3Template_float_0_ mPos;  // 0x0
        rw::math::fpu::Vector3Template_float_0_ mTex0;  // 0xc
        cVolumeBoxCorner(const SP::cVolumeBoxCorner *);
        cVolumeBoxCorner(const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Vector3Template_float_0_ *);
        cVolumeBoxCorner();
        SP::cVolumeBoxCorner * operator*=(float);
        SP::cVolumeBoxCorner * operator-=(const SP::cVolumeBoxCorner *);
        SP::cVolumeBoxCorner operator+(const SP::cVolumeBoxCorner *);
        SP::cVolumeBoxCorner operator-(const SP::cVolumeBoxCorner *);
        SP::cVolumeBoxCorner operator*(float);
        SP::cVolumeBoxCorner operator/(float);
    };

    static_assert(sizeof(cVolumeBoxCorner) == 0x18, "SP::cVolumeBoxCorner size mismatch vs pre-release PDB");
}
