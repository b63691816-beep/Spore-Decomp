#pragma once
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x53ee0, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Callstack {
        class IAddressRepLookup;
    }
}

namespace eastl {
    class ListNode_EA__Callstack__IAddressRepLookup___ : public eastl::ListNodeBase
    {
    public:
        EA::Callstack::IAddressRepLookup * mValue;  // 0x8
    };

    static_assert(sizeof(ListNode_EA__Callstack__IAddressRepLookup___) == 0xc, "eastl::ListNode_EA__Callstack__IAddressRepLookup___ size mismatch vs pre-release PDB");
}
