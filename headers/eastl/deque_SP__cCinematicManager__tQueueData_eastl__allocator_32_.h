#pragma once
#include "SP/cCinematicManager_tQueueData.h"
namespace eastl { class allocator; }
#include "eastl/DequeBase_SP__cCinematicManager__tQueueData_eastl__allocator_32_.h"
#include "eastl/DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cC_39eee842.h"
// Generated from App1.pdb TPI stream - type_index=0x8848, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_ : public eastl::DequeBase_SP__cCinematicManager__tQueueData_eastl__allocator_32_
    {
    public:
        deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_(const eastl::deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_ *);
        deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_(unsigned int, const SP::cCinematicManager_tQueueData *, const eastl::allocator *);
        deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_(unsigned int, const eastl::allocator *);
        deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_(const eastl::allocator *);
        ~deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_();
        void assign(unsigned int, const SP::cCinematicManager_tQueueData *);
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ begin();
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ end();
        eastl::reverse_iterator<eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCinematicManager_tQueueData *);
        const SP::cCinematicManager_tQueueData * operator[](unsigned int) const;
        SP::cCinematicManager_tQueueData * operator[](unsigned int);
        const SP::cCinematicManager_tQueueData * at(unsigned int) const;
        SP::cCinematicManager_tQueueData * at(unsigned int);
        const SP::cCinematicManager_tQueueData * front() const;
        SP::cCinematicManager_tQueueData * front();
        const SP::cCinematicManager_tQueueData * back() const;
        SP::cCinematicManager_tQueueData * back();
        void push_front();
        void push_front(const SP::cCinematicManager_tQueueData *);
        void push_back();
        void push_back(const SP::cCinematicManager_tQueueData *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_, unsigned int, const SP::cCinematicManager_tQueueData *);
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ insert(eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_, const SP::cCinematicManager_tQueueData *);
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ erase(eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_, eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_);
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ erase(eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_);
        void clear();
        void swap(eastl::deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_);
    protected:
        void DoFillInit(const SP::cCinematicManager_tQueueData *);
        void DoAssignValues(unsigned int, const SP::cCinematicManager_tQueueData *);
        void DoInsertValues(eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_, unsigned int, const SP::cCinematicManager_tQueueData *);
        eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_ DoInsertValue(eastl::DequeIterator_SP__cCinematicManager__tQueueData_SP__cCinematicManager__tQueueData___SP__cCinematicManager__tQueueData___32_, const SP::cCinematicManager_tQueueData *);
        void DoPushFront(const SP::cCinematicManager_tQueueData *);
        void DoPushBack(const SP::cCinematicManager_tQueueData *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_) == 0x2c, "eastl::deque_SP__cCinematicManager__tQueueData_eastl__allocator_32_ size mismatch vs pre-release PDB");
}
