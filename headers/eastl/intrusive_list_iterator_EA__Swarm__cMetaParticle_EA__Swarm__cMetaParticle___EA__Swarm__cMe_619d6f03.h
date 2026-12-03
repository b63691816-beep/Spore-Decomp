#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5e140, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cMetaParticle;
    }
}

namespace eastl {
    class intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___
    {
    public:
        EA::Swarm::cMetaParticle * mpNode;  // 0x0
        intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___(const eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ *);
        intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___(EA::Swarm::cMetaParticle *);
        intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___();
        EA::Swarm::cMetaParticle * operator*();
        EA::Swarm::cMetaParticle * operator->();
        eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ operator++(int);
        eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ * operator++();
        eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ operator--(int);
        eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___) == 0x4, "eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ size mismatch vs pre-release PDB");
}
