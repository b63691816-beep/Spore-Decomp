#pragma once
#include "EA/UnitTest/TestSuite_TestInfo.h"
#include "SP/cTestSystem_cRunningTestInfo.h"
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cTestSystem__cRunningTestInfo_; }
#include "eastl/ListNode_SP__cTestSystem__cRunningTestInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a2b3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___
    {
    public:
        eastl::ListNode_SP__cTestSystem__cRunningTestInfo_ * mpNode;  // 0x0
        ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___(const eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___ *);
        ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___(const eastl::ListNodeBase *);
        ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___();
        SP::cTestSystem_cRunningTestInfo * operator*();
        SP::cTestSystem_cRunningTestInfo * operator->();
        eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___ operator++(int);
        eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___ * operator++();
        eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___ operator--(int);
        eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___ * operator--();
    };

    static_assert(sizeof(ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___) == 0x4, "eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___ size mismatch vs pre-release PDB");
}
