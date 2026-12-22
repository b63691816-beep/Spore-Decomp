#pragma once
namespace EA { class AutoRefCount_SP__cPlanet_; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__AutoRefCount_SP__cPlanet___; }
#include "EA/AutoRefCount_SP__cPlanet_.h"
#include "eastl/ListNode_EA__AutoRefCount_SP__cPlanet___.h"
// Generated from App1.pdb TPI stream - type_index=0x1f55c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__AutoRefCount_SP__cPlanet__EA__AutoRefCount_SP__cPlanet____EA__AutoRefCount_SP__cPlanet____
    {
    public:
        eastl::ListNode_EA__AutoRefCount_SP__cPlanet___ * mpNode;  // 0x0
        ListIterator_EA__AutoRefCount_SP__cPlanet__EA__AutoRefCount_SP__cPlanet____EA__AutoRefCount_SP__cPlanet____(const eastl::ListIterator_EA__AutoRefCount_SP__cPlanet__EA__AutoRefCount_SP__cPlanet____EA__AutoRefCount_SP__cPlanet____ *);
        ListIterator_EA__AutoRefCount_SP__cPlanet__EA__AutoRefCount_SP__cPlanet____EA__AutoRefCount_SP__cPlanet____(const eastl::ListNodeBase *);
        ListIterator_EA__AutoRefCount_SP__cPlanet__EA__AutoRefCount_SP__cPlanet____EA__AutoRefCount_SP__cPlanet____();
        EA::AutoRefCount_SP__cPlanet_ * operator*();
        EA::AutoRefCount_SP__cPlanet_ * operator->();
        eastl::ListIterator_EA__AutoRefCount_SP__cPlanet__EA__AutoRefCount_SP__cPlanet____EA__AutoRefCount_SP__cPlanet____ operator++(int);
        eastl::ListIterator_EA__AutoRefCount_SP__cPlanet__EA__AutoRefCount_SP__cPlanet____EA__AutoRefCount_SP__cPlanet____ * operator++();
        eastl::ListIterator_EA__AutoRefCount_SP__cPlanet__EA__AutoRefCount_SP__cPlanet____EA__AutoRefCount_SP__cPlanet____ operator--(int);
        eastl::ListIterator_EA__AutoRefCount_SP__cPlanet__EA__AutoRefCount_SP__cPlanet____EA__AutoRefCount_SP__cPlanet____ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__AutoRefCount_SP__cPlanet__EA__AutoRefCount_SP__cPlanet____EA__AutoRefCount_SP__cPlanet____) == 0x4, "eastl::ListIterator_EA__AutoRefCount_SP__cPlanet__EA__AutoRefCount_SP__cPlanet____EA__AutoRefCount_SP__cPlanet____ size mismatch vs pre-release PDB");
}
