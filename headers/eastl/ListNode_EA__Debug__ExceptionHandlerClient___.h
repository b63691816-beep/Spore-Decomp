#pragma once
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x54128, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Debug {
        class ExceptionHandlerClient;
    }
}

namespace eastl {
    class ListNode_EA__Debug__ExceptionHandlerClient___ : public eastl::ListNodeBase
    {
    public:
        EA::Debug::ExceptionHandlerClient * mValue;  // 0x8
    };

    static_assert(sizeof(ListNode_EA__Debug__ExceptionHandlerClient___) == 0xc, "eastl::ListNode_EA__Debug__ExceptionHandlerClient___ size mismatch vs pre-release PDB");
}
