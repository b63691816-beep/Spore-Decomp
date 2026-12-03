#pragma once
namespace SP { class cCropCircleData; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cCropCircleData_; }
#include "eastl/ListNode_SP__cCropCircleData_.h"
// Generated from App1.pdb TPI stream - type_index=0x2220a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___
    {
    public:
        eastl::ListNode_SP__cCropCircleData_ * mpNode;  // 0x0
        ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___(const eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___ *);
        ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___(const eastl::ListNodeBase *);
        ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___();
        SP::cCropCircleData * operator*();
        SP::cCropCircleData * operator->();
        eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___ operator++(int);
        eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___ * operator++();
        eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___ operator--(int);
        eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___ * operator--();
    };

    static_assert(sizeof(ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___) == 0x4, "eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___ size mismatch vs pre-release PDB");
}
