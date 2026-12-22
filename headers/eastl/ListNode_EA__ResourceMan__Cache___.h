#pragma once
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x52709, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Cache;
    }
}

namespace eastl {
    class ListNode_EA__ResourceMan__Cache___ : public eastl::ListNodeBase
    {
    public:
        EA::ResourceMan::Cache * mValue;  // 0x8
    };

    static_assert(sizeof(ListNode_EA__ResourceMan__Cache___) == 0xc, "eastl::ListNode_EA__ResourceMan__Cache___ size mismatch vs pre-release PDB");
}
