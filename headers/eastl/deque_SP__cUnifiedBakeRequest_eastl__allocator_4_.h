#pragma once
namespace SP { class cUnifiedBakeRequest; }
namespace eastl { class allocator; }
#include "eastl/DequeBase_SP__cUnifiedBakeRequest_eastl__allocator_4_.h"
#include "eastl/DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_.h"
// Generated from App1.pdb TPI stream - type_index=0x357b3, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ : public eastl::DequeBase_SP__cUnifiedBakeRequest_eastl__allocator_4_
    {
    public:
        deque_SP__cUnifiedBakeRequest_eastl__allocator_4_(const eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ *);
        deque_SP__cUnifiedBakeRequest_eastl__allocator_4_(unsigned int, const SP::cUnifiedBakeRequest *, const eastl::allocator *);
        deque_SP__cUnifiedBakeRequest_eastl__allocator_4_(unsigned int, const eastl::allocator *);
        deque_SP__cUnifiedBakeRequest_eastl__allocator_4_(const eastl::allocator *);
        ~deque_SP__cUnifiedBakeRequest_eastl__allocator_4_();
        void assign(unsigned int, const SP::cUnifiedBakeRequest *);
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ begin();
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ end();
        eastl::reverse_iterator<eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cUnifiedBakeRequest *);
        const SP::cUnifiedBakeRequest * operator[](unsigned int) const;
        SP::cUnifiedBakeRequest * operator[](unsigned int);
        const SP::cUnifiedBakeRequest * at(unsigned int) const;
        SP::cUnifiedBakeRequest * at(unsigned int);
        const SP::cUnifiedBakeRequest * front() const;
        SP::cUnifiedBakeRequest * front();
        const SP::cUnifiedBakeRequest * back() const;
        SP::cUnifiedBakeRequest * back();
        void push_front();
        void push_front(const SP::cUnifiedBakeRequest *);
        void push_back();
        void push_back(const SP::cUnifiedBakeRequest *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_, unsigned int, const SP::cUnifiedBakeRequest *);
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ insert(eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_, const SP::cUnifiedBakeRequest *);
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ erase(eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_, eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_);
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ erase(eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_);
        void clear();
        void swap(eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_);
    protected:
        void DoFillInit(const SP::cUnifiedBakeRequest *);
        void DoAssignValues(unsigned int, const SP::cUnifiedBakeRequest *);
        void DoInsertValues(eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_, unsigned int, const SP::cUnifiedBakeRequest *);
        eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ DoInsertValue(eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_, const SP::cUnifiedBakeRequest *);
        void DoPushFront(const SP::cUnifiedBakeRequest *);
        void DoPushBack(const SP::cUnifiedBakeRequest *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_SP__cUnifiedBakeRequest_eastl__allocator_4_) == 0x2c, "eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ size mismatch vs pre-release PDB");
}
