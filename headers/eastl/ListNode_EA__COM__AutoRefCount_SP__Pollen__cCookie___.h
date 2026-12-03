#pragma once
#include "eastl/ListNodeBase.h"
#include "EA/COM/AutoRefCount_SP__Pollen__cCookie_.h"
// Generated from App1.pdb TPI stream - type_index=0x3df85, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_EA__COM__AutoRefCount_SP__Pollen__cCookie___ : public eastl::ListNodeBase
    {
    public:
        EA::COM::AutoRefCount_SP__Pollen__cCookie_ mValue;  // 0x8
        ListNode_EA__COM__AutoRefCount_SP__Pollen__cCookie___(const eastl::ListNode_EA__COM__AutoRefCount_SP__Pollen__cCookie___ *);
        ListNode_EA__COM__AutoRefCount_SP__Pollen__cCookie___();
        ~ListNode_EA__COM__AutoRefCount_SP__Pollen__cCookie___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_EA__COM__AutoRefCount_SP__Pollen__cCookie___) == 0xc, "eastl::ListNode_EA__COM__AutoRefCount_SP__Pollen__cCookie___ size mismatch vs pre-release PDB");
}
