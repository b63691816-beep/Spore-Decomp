#pragma once
#include "eastl/ListNodeBase.h"
#include "EA/AutoRefCount_cSPUICursorStrategy_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d7b7, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_EA__AutoRefCount_cSPUICursorStrategy___ : public eastl::ListNodeBase
    {
    public:
        EA::AutoRefCount_cSPUICursorStrategy_ mValue;  // 0x8
        ListNode_EA__AutoRefCount_cSPUICursorStrategy___(const eastl::ListNode_EA__AutoRefCount_cSPUICursorStrategy___ *);
        ListNode_EA__AutoRefCount_cSPUICursorStrategy___();
        ~ListNode_EA__AutoRefCount_cSPUICursorStrategy___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_EA__AutoRefCount_cSPUICursorStrategy___) == 0xc, "eastl::ListNode_EA__AutoRefCount_cSPUICursorStrategy___ size mismatch vs pre-release PDB");
}
