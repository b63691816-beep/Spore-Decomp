#pragma once
// Generated from App1.pdb TPI stream - type_index=0x57e0e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGCParticle;
}

namespace eastl {
    class intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___
    {
    public:
        SP::cGCParticle * mpNode;  // 0x0
        intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___(const eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ *);
        intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___(SP::cGCParticle *);
        intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___();
        SP::cGCParticle * operator*();
        SP::cGCParticle * operator->();
        eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ operator++(int);
        eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ * operator++();
        eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ operator--(int);
        eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___) == 0x4, "eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ size mismatch vs pre-release PDB");
}
