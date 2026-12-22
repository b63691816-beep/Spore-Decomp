#pragma once
#include "SP/cCinematicManager_tQueueData.h"
namespace eastl { class deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_; }
#include "eastl/deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_.h"
// Generated from App1.pdb TPI stream - type_index=0x8648, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class queue_SP__cCinematicManager__tQueueData_eastl__deque_SP__cCinematicManager__tQueueData_eastl__allocator_32___
    {
    public:
        eastl::deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_ c;  // 0x0
        queue_SP__cCinematicManager__tQueueData_eastl__deque_SP__cCinematicManager__tQueueData_eastl__allocator_32___(const eastl::queue_SP__cCinematicManager__tQueueData_eastl__deque_SP__cCinematicManager__tQueueData_eastl__allocator_32___ *);
        queue_SP__cCinematicManager__tQueueData_eastl__deque_SP__cCinematicManager__tQueueData_eastl__allocator_32___(const eastl::deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_ *);
        queue_SP__cCinematicManager__tQueueData_eastl__deque_SP__cCinematicManager__tQueueData_eastl__allocator_32___();
        bool8 empty();
        unsigned int size();
        const SP::cCinematicManager_tQueueData * front() const;
        SP::cCinematicManager_tQueueData * front();
        const SP::cCinematicManager_tQueueData * back() const;
        SP::cCinematicManager_tQueueData * back();
        void push(const SP::cCinematicManager_tQueueData *);
        void pop();
        const eastl::deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_ * get_container() const;
        eastl::deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_ * get_container();
        ~queue_SP__cCinematicManager__tQueueData_eastl__deque_SP__cCinematicManager__tQueueData_eastl__allocator_32___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(queue_SP__cCinematicManager__tQueueData_eastl__deque_SP__cCinematicManager__tQueueData_eastl__allocator_32___) == 0x2c, "eastl::queue_SP__cCinematicManager__tQueueData_eastl__deque_SP__cCinematicManager__tQueueData_eastl__allocator_32___ size mismatch vs pre-release PDB");
}
