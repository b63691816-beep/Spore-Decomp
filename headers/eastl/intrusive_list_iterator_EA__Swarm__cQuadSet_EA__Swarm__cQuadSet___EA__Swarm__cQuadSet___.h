#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5da14, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cQuadSet;
    }
}

namespace eastl {
    class intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___
    {
    public:
        EA::Swarm::cQuadSet * mpNode;  // 0x0
        intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___(const eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ *);
        intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___(EA::Swarm::cQuadSet *);
        intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___();
        EA::Swarm::cQuadSet * operator*();
        EA::Swarm::cQuadSet * operator->();
        eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ operator++(int);
        eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ * operator++();
        eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ operator--(int);
        eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___) == 0x4, "eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ size mismatch vs pre-release PDB");
}
