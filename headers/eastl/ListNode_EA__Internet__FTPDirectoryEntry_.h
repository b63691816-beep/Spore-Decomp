#pragma once
#include "EA/Internet/FTPDirectoryEntry.h"
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x550bb, size=0xe0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class FTPDirectoryEntry;
    }
}

namespace eastl {
    class ListNode_EA__Internet__FTPDirectoryEntry_ : public eastl::ListNodeBase
    {
    public:
        EA::Internet::FTPDirectoryEntry mValue;  // 0x8
        ListNode_EA__Internet__FTPDirectoryEntry_(const eastl::ListNode_EA__Internet__FTPDirectoryEntry_ *);
        ListNode_EA__Internet__FTPDirectoryEntry_();
        ~ListNode_EA__Internet__FTPDirectoryEntry_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_EA__Internet__FTPDirectoryEntry_) == 0xe0, "eastl::ListNode_EA__Internet__FTPDirectoryEntry_ size mismatch vs pre-release PDB");
}
