#pragma once
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x52736, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Factory;
    }
}

namespace eastl {
    class ListNode_EA__ResourceMan__Factory___ : public eastl::ListNodeBase
    {
    public:
        EA::ResourceMan::Factory * mValue;  // 0x8
    };

    static_assert(sizeof(ListNode_EA__ResourceMan__Factory___) == 0xc, "eastl::ListNode_EA__ResourceMan__Factory___ size mismatch vs pre-release PDB");
}
