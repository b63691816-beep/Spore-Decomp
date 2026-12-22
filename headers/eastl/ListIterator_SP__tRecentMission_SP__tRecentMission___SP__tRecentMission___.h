#pragma once
namespace SP { class tRecentMission; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__tRecentMission_; }
#include "eastl/ListNode_SP__tRecentMission_.h"
// Generated from App1.pdb TPI stream - type_index=0x25d4a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___
    {
    public:
        eastl::ListNode_SP__tRecentMission_ * mpNode;  // 0x0
        ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___(const eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ *);
        ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___(const eastl::ListNodeBase *);
        ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___();
        SP::tRecentMission * operator*();
        SP::tRecentMission * operator->();
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ operator++(int);
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ * operator++();
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ operator--(int);
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ * operator--();
    };

    static_assert(sizeof(ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___) == 0x4, "eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ size mismatch vs pre-release PDB");
}
