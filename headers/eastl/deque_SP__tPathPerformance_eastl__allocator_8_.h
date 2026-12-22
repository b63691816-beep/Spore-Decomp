#pragma once
namespace SP { class tPathPerformance; }
namespace eastl { class allocator; }
#include "eastl/DequeBase_SP__tPathPerformance_eastl__allocator_8_.h"
#include "eastl/DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_.h"
// Generated from App1.pdb TPI stream - type_index=0x3444c, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_SP__tPathPerformance_eastl__allocator_8_ : public eastl::DequeBase_SP__tPathPerformance_eastl__allocator_8_
    {
    public:
        deque_SP__tPathPerformance_eastl__allocator_8_(const eastl::deque_SP__tPathPerformance_eastl__allocator_8_ *);
        deque_SP__tPathPerformance_eastl__allocator_8_(unsigned int, const SP::tPathPerformance *, const eastl::allocator *);
        deque_SP__tPathPerformance_eastl__allocator_8_(unsigned int, const eastl::allocator *);
        deque_SP__tPathPerformance_eastl__allocator_8_(const eastl::allocator *);
        ~deque_SP__tPathPerformance_eastl__allocator_8_();
        void assign(unsigned int, const SP::tPathPerformance *);
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ begin();
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ end();
        eastl::reverse_iterator<eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tPathPerformance *);
        const SP::tPathPerformance * operator[](unsigned int) const;
        SP::tPathPerformance * operator[](unsigned int);
        const SP::tPathPerformance * at(unsigned int) const;
        SP::tPathPerformance * at(unsigned int);
        const SP::tPathPerformance * front() const;
        SP::tPathPerformance * front();
        const SP::tPathPerformance * back() const;
        SP::tPathPerformance * back();
        void push_front();
        void push_front(const SP::tPathPerformance *);
        void push_back();
        void push_back(const SP::tPathPerformance *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_, unsigned int, const SP::tPathPerformance *);
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ insert(eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_, const SP::tPathPerformance *);
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ erase(eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_, eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_);
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ erase(eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_);
        void clear();
        void swap(eastl::deque_SP__tPathPerformance_eastl__allocator_8_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_);
    protected:
        void DoFillInit(const SP::tPathPerformance *);
        void DoAssignValues(unsigned int, const SP::tPathPerformance *);
        void DoInsertValues(eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_, unsigned int, const SP::tPathPerformance *);
        eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_ DoInsertValue(eastl::DequeIterator_SP__tPathPerformance_SP__tPathPerformance___SP__tPathPerformance___8_, const SP::tPathPerformance *);
        void DoPushFront(const SP::tPathPerformance *);
        void DoPushBack(const SP::tPathPerformance *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_SP__tPathPerformance_eastl__allocator_8_) == 0x2c, "eastl::deque_SP__tPathPerformance_eastl__allocator_8_ size mismatch vs pre-release PDB");
}
