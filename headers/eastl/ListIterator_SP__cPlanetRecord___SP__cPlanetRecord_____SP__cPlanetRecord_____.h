#pragma once
namespace SP { class cPlanetRecord; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cPlanetRecord___; }
#include "eastl/ListNode_SP__cPlanetRecord___.h"
// Generated from App1.pdb TPI stream - type_index=0x29e7f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____
    {
    public:
        eastl::ListNode_SP__cPlanetRecord___ * mpNode;  // 0x0
        ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____(const eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____ *);
        ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____(const eastl::ListNodeBase *);
        ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____();
        SP::cPlanetRecord * * operator*();
        SP::cPlanetRecord * * operator->();
        eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____ operator++(int);
        eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____ * operator++();
        eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____ operator--(int);
        eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____ * operator--();
    };

    static_assert(sizeof(ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____) == 0x4, "eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____ size mismatch vs pre-release PDB");
}
