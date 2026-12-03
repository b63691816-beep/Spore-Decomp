#pragma once
#include "eastl/ListNodeBase.h"
#include "EA/AutoRefCount_SP__cPlanet_.h"
// Generated from App1.pdb TPI stream - type_index=0x12238, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_EA__AutoRefCount_SP__cPlanet___ : public eastl::ListNodeBase
    {
    public:
        EA::AutoRefCount_SP__cPlanet_ mValue;  // 0x8
        ListNode_EA__AutoRefCount_SP__cPlanet___(const eastl::ListNode_EA__AutoRefCount_SP__cPlanet___ *);
        ListNode_EA__AutoRefCount_SP__cPlanet___();
        ~ListNode_EA__AutoRefCount_SP__cPlanet___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_EA__AutoRefCount_SP__cPlanet___) == 0xc, "eastl::ListNode_EA__AutoRefCount_SP__cPlanet___ size mismatch vs pre-release PDB");
}
