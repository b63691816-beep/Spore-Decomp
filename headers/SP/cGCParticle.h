#pragma once
#include "EA/Swarm/cParticleBase.h"
#include "EA/Swarm/cParticleProperties.h"
#include "eastl/intrusive_list_node.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x57daf, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGCParticle : public eastl::intrusive_list_node, public EA::Swarm::cParticleBase, public EA::Swarm::cParticleProperties
    {
    public:
        unsigned char mFrame;  // 0x44
        unsigned char mUnused[3];  // 0x45
        rw::math::fpu::Vector3Template_float_0_ mNormal;  // 0x48
        cGCParticle(const SP::cGCParticle *);
        cGCParticle();
        ~cGCParticle();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGCParticle) == 0x54, "SP::cGCParticle size mismatch vs pre-release PDB");
}
