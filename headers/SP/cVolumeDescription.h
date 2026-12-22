#pragma once
#include "SP/cVolumeBoxCorner.h"
#include "EA/Swarm/cDescription.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4cd35, size=0xf0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cVolumeBoxCorner;
}

namespace SP {
    class cVolumeDescription : public EA::Swarm::cDescription
    {
    public:
        enum tVersionNumber {
            kVersion = 1,
            kMinVersion = 1,
        };
        cVolumeDescription(const SP::cVolumeDescription *);
        cVolumeDescription();
        rw::math::fpu::Vector3Template_float_0_ mSeedPoint;  // 0x8
        float mSliceSpacing;  // 0x14
        rw::math::fpu::Vector3Template_float_0_ mColor;  // 0x18
        float mAlpha;  // 0x24
        uint64 mResourceID;  // 0x28
        SP::cVolumeBoxCorner mCorners[8];  // 0x30  (was [192] in PDB dump: dim was bytes, sizeof(SP::cVolumeBoxCorner)=24)
        virtual ~cVolumeDescription();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cVolumeDescription) == 0xf0, "SP::cVolumeDescription size mismatch vs pre-release PDB");
}
