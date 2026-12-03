#pragma once
#include "SP/cHierGrid.h"
#include "SP/cModelWorld_cLoadQueueEntry.h"
namespace eastl { class allocator; }
#include "eastl/DequeBase_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_.h"
#include "eastl/DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cMod_91cd5a87.h"
// Generated from App1.pdb TPI stream - type_index=0x49144, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_ : public eastl::DequeBase_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_
    {
    public:
        deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_(const eastl::deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_ *);
        deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_(unsigned int, const SP::cModelWorld_cLoadQueueEntry *, const eastl::allocator *);
        deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_(unsigned int, const eastl::allocator *);
        deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_(const eastl::allocator *);
        ~deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_();
        void assign(unsigned int, const SP::cModelWorld_cLoadQueueEntry *);
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ begin();
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ end();
        eastl::reverse_iterator<eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cModelWorld_cLoadQueueEntry *);
        const SP::cModelWorld_cLoadQueueEntry * operator[](unsigned int) const;
        SP::cModelWorld_cLoadQueueEntry * operator[](unsigned int);
        const SP::cModelWorld_cLoadQueueEntry * at(unsigned int) const;
        SP::cModelWorld_cLoadQueueEntry * at(unsigned int);
        const SP::cModelWorld_cLoadQueueEntry * front() const;
        SP::cModelWorld_cLoadQueueEntry * front();
        const SP::cModelWorld_cLoadQueueEntry * back() const;
        SP::cModelWorld_cLoadQueueEntry * back();
        void push_front();
        void push_front(const SP::cModelWorld_cLoadQueueEntry *);
        void push_back();
        void push_back(const SP::cModelWorld_cLoadQueueEntry *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_, unsigned int, const SP::cModelWorld_cLoadQueueEntry *);
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ insert(eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_, const SP::cModelWorld_cLoadQueueEntry *);
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ erase(eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_, eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_);
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ erase(eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_);
        void clear();
        void swap(eastl::deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_);
    protected:
        void DoFillInit(const SP::cModelWorld_cLoadQueueEntry *);
        void DoAssignValues(unsigned int, const SP::cModelWorld_cLoadQueueEntry *);
        void DoInsertValues(eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_, unsigned int, const SP::cModelWorld_cLoadQueueEntry *);
        eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_ DoInsertValue(eastl::DequeIterator_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadQueueEntry___SP__cModelWorld__cLoadQueueEntry___8_, const SP::cModelWorld_cLoadQueueEntry *);
        void DoPushFront(const SP::cModelWorld_cLoadQueueEntry *);
        void DoPushBack(const SP::cModelWorld_cLoadQueueEntry *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_) == 0x2c, "eastl::deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_ size mismatch vs pre-release PDB");
}
