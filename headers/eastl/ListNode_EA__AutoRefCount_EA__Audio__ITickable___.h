#pragma once
#include "eastl/ListNodeBase.h"
#include "EA/AutoRefCount_EA__Audio__ITickable_.h"
// Generated from App1.pdb TPI stream - type_index=0xb800, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_EA__AutoRefCount_EA__Audio__ITickable___ : public eastl::ListNodeBase
    {
    public:
        EA::AutoRefCount_EA__Audio__ITickable_ mValue;  // 0x8
        ListNode_EA__AutoRefCount_EA__Audio__ITickable___(const eastl::ListNode_EA__AutoRefCount_EA__Audio__ITickable___ *);
        ListNode_EA__AutoRefCount_EA__Audio__ITickable___();
        ~ListNode_EA__AutoRefCount_EA__Audio__ITickable___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_EA__AutoRefCount_EA__Audio__ITickable___) == 0xc, "eastl::ListNode_EA__AutoRefCount_EA__Audio__ITickable___ size mismatch vs pre-release PDB");
}
