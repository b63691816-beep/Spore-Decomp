#pragma once
namespace SP { class cTelemetryItem; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cTelemetryItem_; }
#include "eastl/ListNode_SP__cTelemetryItem_.h"
// Generated from App1.pdb TPI stream - type_index=0x23bdb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___
    {
    public:
        eastl::ListNode_SP__cTelemetryItem_ * mpNode;  // 0x0
        ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___(const eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___ *);
        ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___(const eastl::ListNodeBase *);
        ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___();
        SP::cTelemetryItem * operator*();
        SP::cTelemetryItem * operator->();
        eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___ operator++(int);
        eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___ * operator++();
        eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___ operator--(int);
        eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___ * operator--();
    };

    static_assert(sizeof(ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___) == 0x4, "eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___ size mismatch vs pre-release PDB");
}
