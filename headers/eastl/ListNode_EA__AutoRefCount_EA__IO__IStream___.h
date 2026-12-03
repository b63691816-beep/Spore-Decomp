#pragma once
#include "eastl/ListNodeBase.h"
#include "EA/AutoRefCount_EA__IO__IStream_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e0f8, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_EA__AutoRefCount_EA__IO__IStream___ : public eastl::ListNodeBase
    {
    public:
        EA::AutoRefCount_EA__IO__IStream_ mValue;  // 0x8
        ListNode_EA__AutoRefCount_EA__IO__IStream___(const eastl::ListNode_EA__AutoRefCount_EA__IO__IStream___ *);
        ListNode_EA__AutoRefCount_EA__IO__IStream___();
        ~ListNode_EA__AutoRefCount_EA__IO__IStream___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_EA__AutoRefCount_EA__IO__IStream___) == 0xc, "eastl::ListNode_EA__AutoRefCount_EA__IO__IStream___ size mismatch vs pre-release PDB");
}
