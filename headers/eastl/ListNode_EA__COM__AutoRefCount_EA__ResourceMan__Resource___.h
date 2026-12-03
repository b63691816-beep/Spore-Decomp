#pragma once
#include "eastl/ListNodeBase.h"
#include "EA/COM/AutoRefCount_EA__ResourceMan__Resource_.h"
// Generated from App1.pdb TPI stream - type_index=0x2b8e5, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___ : public eastl::ListNodeBase
    {
    public:
        EA::COM::AutoRefCount_EA__ResourceMan__Resource_ mValue;  // 0x8
        ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___(const eastl::ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___ *);
        ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___();
        ~ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___) == 0xc, "eastl::ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___ size mismatch vs pre-release PDB");
}
