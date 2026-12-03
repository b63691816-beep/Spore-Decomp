#pragma once
namespace SP { class tRecentMission; }
namespace eastl { class ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__tRecentMission_; }
#include "eastl/ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___.h"
#include "eastl/ListNode_SP__tRecentMission_.h"
// Generated from App1.pdb TPI stream - type_index=0x25d59, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___
    {
    public:
        eastl::ListNode_SP__tRecentMission_ * mpNode;  // 0x0
        ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___(const eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ *);
        ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___(const eastl::ListNodeBase *);
        ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___();
        const SP::tRecentMission * operator*();
        const SP::tRecentMission * operator->();
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___ operator++(int);
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___ * operator++();
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___ operator--(int);
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___ * operator--();
    };

    static_assert(sizeof(ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___) == 0x4, "eastl::ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___ size mismatch vs pre-release PDB");
}
