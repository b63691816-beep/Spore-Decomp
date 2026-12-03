#pragma once
#include "EA/Swarm/cParticleBase.h"
#include "EA/Swarm/cParticleProperties.h"
#include "eastl/intrusive_list_node.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4bb8d, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCloud : public eastl::intrusive_list_node, public EA::Swarm::cParticleBase, public EA::Swarm::cParticleProperties
    {
    public:
        unsigned char mFrame;  // 0x44
        rw::math::fpu::Vector3Template_float_0_ mPositionHistory[5];  // 0x48  (was [60] in PDB dump: dim was bytes, sizeof(rw::math::fpu::Vector3Template_float_0_)=12)
        unsigned char mCurrPosIndex;  // 0x84
        unsigned char mUnused[3];  // 0x85
        cCloud(const SP::cCloud *);
        cCloud();
        ~cCloud();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCloud) == 0x88, "SP::cCloud size mismatch vs pre-release PDB");
}
