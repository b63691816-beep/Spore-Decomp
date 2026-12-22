#pragma once
namespace eastl { class DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_; }
namespace eastl { class deque_SP__cUnifiedBakeRequest_eastl__allocator_4_; }
#include "eastl/DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_.h"
#include "eastl/deque_SP__cUnifiedBakeRequest_eastl__allocator_4_.h"
// Generated from App1.pdb TPI stream - type_index=0x34b37, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPriorityQueueIterator_SP__cUnifiedBakeRequest_
    {
    public:
        cPriorityQueueIterator_SP__cUnifiedBakeRequest_(const SP::cPriorityQueueIterator_SP__cUnifiedBakeRequest_ *);
        cPriorityQueueIterator_SP__cUnifiedBakeRequest_();
        cPriorityQueueIterator_SP__cUnifiedBakeRequest_(eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ *, eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ *, eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ *, const eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ *);
        bool8 operator==(const SP::cPriorityQueueIterator_SP__cUnifiedBakeRequest_ *);
        bool8 operator!=(const SP::cPriorityQueueIterator_SP__cUnifiedBakeRequest_ *);
        SP::cPriorityQueueIterator_SP__cUnifiedBakeRequest_ operator++(int);
        SP::cPriorityQueueIterator_SP__cUnifiedBakeRequest_ * operator++();
        SP::cPriorityQueueIterator_SP__cUnifiedBakeRequest_ operator--(int);
        SP::cPriorityQueueIterator_SP__cUnifiedBakeRequest_ * operator--();
        void MakeValidIteratorForward();
        eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ * mCurrent;  // 0x0
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ mCurrentIterator;  // 0x4
        eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ * mStart;  // 0x14
        eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ * mEnd;  // 0x18
    };

    static_assert(sizeof(cPriorityQueueIterator_SP__cUnifiedBakeRequest_) == 0x1c, "SP::cPriorityQueueIterator_SP__cUnifiedBakeRequest_ size mismatch vs pre-release PDB");
}
