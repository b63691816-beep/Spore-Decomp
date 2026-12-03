#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5e40a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cParticle;
    }
}

namespace eastl {
    class intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___
    {
    public:
        EA::Swarm::cParticle * mpNode;  // 0x0
        intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___(const eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ *);
        intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___(EA::Swarm::cParticle *);
        intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___();
        EA::Swarm::cParticle * operator*();
        EA::Swarm::cParticle * operator->();
        eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ operator++(int);
        eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ * operator++();
        eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ operator--(int);
        eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___) == 0x4, "eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ size mismatch vs pre-release PDB");
}
