#pragma once
namespace SP { class cCityIntroAnimInfo; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cCityIntroAnimInfo_; }
#include "eastl/ListNode_SP__cCityIntroAnimInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x33041, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___
    {
    public:
        eastl::ListNode_SP__cCityIntroAnimInfo_ * mpNode;  // 0x0
        ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___(const eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___ *);
        ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___(const eastl::ListNodeBase *);
        ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___();
        SP::cCityIntroAnimInfo * operator*();
        SP::cCityIntroAnimInfo * operator->();
        eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___ operator++(int);
        eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___ * operator++();
        eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___ operator--(int);
        eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___ * operator--();
    };

    static_assert(sizeof(ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___) == 0x4, "eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___ size mismatch vs pre-release PDB");
}
