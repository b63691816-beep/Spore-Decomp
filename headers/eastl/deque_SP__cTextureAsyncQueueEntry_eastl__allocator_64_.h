#pragma once
namespace SP { class cTextureAsyncQueueEntry; }
namespace eastl { class allocator; }
#include "eastl/DequeBase_SP__cTextureAsyncQueueEntry_eastl__allocator_64_.h"
#include "eastl/DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQ_7ee82217.h"
// Generated from App1.pdb TPI stream - type_index=0x1ca7b, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_SP__cTextureAsyncQueueEntry_eastl__allocator_64_ : public eastl::DequeBase_SP__cTextureAsyncQueueEntry_eastl__allocator_64_
    {
    public:
        deque_SP__cTextureAsyncQueueEntry_eastl__allocator_64_(const eastl::deque_SP__cTextureAsyncQueueEntry_eastl__allocator_64_ *);
        deque_SP__cTextureAsyncQueueEntry_eastl__allocator_64_(unsigned int, const SP::cTextureAsyncQueueEntry *, const eastl::allocator *);
        deque_SP__cTextureAsyncQueueEntry_eastl__allocator_64_(unsigned int, const eastl::allocator *);
        deque_SP__cTextureAsyncQueueEntry_eastl__allocator_64_(const eastl::allocator *);
        ~deque_SP__cTextureAsyncQueueEntry_eastl__allocator_64_();
        void assign(unsigned int, const SP::cTextureAsyncQueueEntry *);
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ begin();
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ end();
        eastl::reverse_iterator<eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTextureAsyncQueueEntry *);
        const SP::cTextureAsyncQueueEntry * operator[](unsigned int) const;
        SP::cTextureAsyncQueueEntry * operator[](unsigned int);
        const SP::cTextureAsyncQueueEntry * at(unsigned int) const;
        SP::cTextureAsyncQueueEntry * at(unsigned int);
        const SP::cTextureAsyncQueueEntry * front() const;
        SP::cTextureAsyncQueueEntry * front();
        const SP::cTextureAsyncQueueEntry * back() const;
        SP::cTextureAsyncQueueEntry * back();
        void push_front();
        void push_front(const SP::cTextureAsyncQueueEntry *);
        void push_back();
        void push_back(const SP::cTextureAsyncQueueEntry *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_, unsigned int, const SP::cTextureAsyncQueueEntry *);
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ insert(eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_, const SP::cTextureAsyncQueueEntry *);
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ erase(eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_, eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_);
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ erase(eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_);
        void clear();
        void swap(eastl::deque_SP__cTextureAsyncQueueEntry_eastl__allocator_64_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_);
    protected:
        void DoFillInit(const SP::cTextureAsyncQueueEntry *);
        void DoAssignValues(unsigned int, const SP::cTextureAsyncQueueEntry *);
        void DoInsertValues(eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_, unsigned int, const SP::cTextureAsyncQueueEntry *);
        eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_ DoInsertValue(eastl::DequeIterator_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncQueueEntry___SP__cTextureAsyncQueueEntry___64_, const SP::cTextureAsyncQueueEntry *);
        void DoPushFront(const SP::cTextureAsyncQueueEntry *);
        void DoPushBack(const SP::cTextureAsyncQueueEntry *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_SP__cTextureAsyncQueueEntry_eastl__allocator_64_) == 0x2c, "eastl::deque_SP__cTextureAsyncQueueEntry_eastl__allocator_64_ size mismatch vs pre-release PDB");
}
