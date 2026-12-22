#pragma once
namespace EA { namespace Internet { class FTPDirectoryEntry; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Internet__FTPDirectoryEntry_; }
#include "eastl/ListNode_EA__Internet__FTPDirectoryEntry_.h"
// Generated from App1.pdb TPI stream - type_index=0x550db, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___
    {
    public:
        eastl::ListNode_EA__Internet__FTPDirectoryEntry_ * mpNode;  // 0x0
        ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___(const eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___ *);
        ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___(const eastl::ListNodeBase *);
        ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___();
        EA::Internet::FTPDirectoryEntry * operator*();
        EA::Internet::FTPDirectoryEntry * operator->();
        eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___ operator++(int);
        eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___ * operator++();
        eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___ operator--(int);
        eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___) == 0x4, "eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___ size mismatch vs pre-release PDB");
}
