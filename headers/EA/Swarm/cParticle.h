#pragma once
#include "EA/Swarm/cParticleBase.h"
#include "EA/Swarm/cParticleProperties.h"
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x264ae, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cParticle : public eastl::intrusive_list_node, public EA::Swarm::cParticleBase, public EA::Swarm::cParticleProperties
        {
        public:
            unsigned char mFrame;  // 0x44
            unsigned char mUnused[3];  // 0x45
            cParticle(const EA::Swarm::cParticle *);
            cParticle();
            ~cParticle();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cParticle) == 0x48, "EA::Swarm::cParticle size mismatch vs pre-release PDB");
    }
}
