#pragma once
#include "EA/Internet/FTPClient_Job.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x550b1, size=0x10e8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_EA__Internet__FTPClient__Job_ : public eastl::ListNodeBase
    {
    public:
        EA::Internet::FTPClient_Job mValue;  // 0x8
        ListNode_EA__Internet__FTPClient__Job_(const eastl::ListNode_EA__Internet__FTPClient__Job_ *);
        ListNode_EA__Internet__FTPClient__Job_();
        ~ListNode_EA__Internet__FTPClient__Job_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_EA__Internet__FTPClient__Job_) == 0x10e8, "eastl::ListNode_EA__Internet__FTPClient__Job_ size mismatch vs pre-release PDB");
}
