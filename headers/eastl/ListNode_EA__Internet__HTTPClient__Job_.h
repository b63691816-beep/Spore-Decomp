#pragma once
#include "EA/Internet/HTTPClient_Job.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x5512f, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_EA__Internet__HTTPClient__Job_ : public eastl::ListNodeBase
    {
    public:
        EA::Internet::HTTPClient_Job mValue;  // 0x8
        ListNode_EA__Internet__HTTPClient__Job_(const eastl::ListNode_EA__Internet__HTTPClient__Job_ *);
        ListNode_EA__Internet__HTTPClient__Job_();
        ~ListNode_EA__Internet__HTTPClient__Job_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_EA__Internet__HTTPClient__Job_) == 0x58, "eastl::ListNode_EA__Internet__HTTPClient__Job_ size mismatch vs pre-release PDB");
}
