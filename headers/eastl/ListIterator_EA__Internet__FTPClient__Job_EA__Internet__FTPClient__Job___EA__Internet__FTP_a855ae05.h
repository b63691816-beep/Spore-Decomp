#pragma once
#include "EA/Sockets/NameLookup.h"
#include "EA/COM/AutoRefCount_EA__Internet__FTPClient_.h"
#include "EA/Internet/FTPClientLowLevel.h"
#include "EA/Internet/FTPClient_Job.h"
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Internet__FTPClient__Job_; }
#include "eastl/ListNode_EA__Internet__FTPClient__Job_.h"
// Generated from App1.pdb TPI stream - type_index=0x550a7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__Internet__FTPClient__Job_EA__Internet__FTPClient__Job___EA__Internet__FTPClient__Job___
    {
    public:
        eastl::ListNode_EA__Internet__FTPClient__Job_ * mpNode;  // 0x0
        ListIterator_EA__Internet__FTPClient__Job_EA__Internet__FTPClient__Job___EA__Internet__FTPClient__Job___(const eastl::ListIterator_EA__Internet__FTPClient__Job_EA__Internet__FTPClient__Job___EA__Internet__FTPClient__Job___ *);
        ListIterator_EA__Internet__FTPClient__Job_EA__Internet__FTPClient__Job___EA__Internet__FTPClient__Job___(const eastl::ListNodeBase *);
        ListIterator_EA__Internet__FTPClient__Job_EA__Internet__FTPClient__Job___EA__Internet__FTPClient__Job___();
        EA::Internet::FTPClient_Job * operator*();
        EA::Internet::FTPClient_Job * operator->();
        eastl::ListIterator_EA__Internet__FTPClient__Job_EA__Internet__FTPClient__Job___EA__Internet__FTPClient__Job___ operator++(int);
        eastl::ListIterator_EA__Internet__FTPClient__Job_EA__Internet__FTPClient__Job___EA__Internet__FTPClient__Job___ * operator++();
        eastl::ListIterator_EA__Internet__FTPClient__Job_EA__Internet__FTPClient__Job___EA__Internet__FTPClient__Job___ operator--(int);
        eastl::ListIterator_EA__Internet__FTPClient__Job_EA__Internet__FTPClient__Job___EA__Internet__FTPClient__Job___ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__Internet__FTPClient__Job_EA__Internet__FTPClient__Job___EA__Internet__FTPClient__Job___) == 0x4, "eastl::ListIterator_EA__Internet__FTPClient__Job_EA__Internet__FTPClient__Job___EA__Internet__FTPClient__Job___ size mismatch vs pre-release PDB");
}
