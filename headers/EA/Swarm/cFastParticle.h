#pragma once
#include "EA/Swarm/cParticleBase.h"
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x5de84, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cFastParticle : public eastl::intrusive_list_node, public EA::Swarm::cParticleBase
        {
        public:
            unsigned short mID;  // 0x28
            unsigned short mDummy;  // 0x2a
            cFastParticle(const EA::Swarm::cFastParticle *);
            cFastParticle();
            ~cFastParticle();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFastParticle) == 0x2c, "EA::Swarm::cFastParticle size mismatch vs pre-release PDB");
    }
}
