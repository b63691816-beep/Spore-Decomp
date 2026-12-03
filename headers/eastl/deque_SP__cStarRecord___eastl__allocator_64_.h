#pragma once
namespace SP { class cStarRecord; }
namespace eastl { class allocator; }
#include "eastl/DequeBase_SP__cStarRecord___eastl__allocator_64_.h"
#include "eastl/DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_.h"
#include "eastl/DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_.h"
#include "eastl/reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecor_1eba029d.h"
#include "eastl/reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cSta_8c8c9966.h"
// Generated from App1.pdb TPI stream - type_index=0x11d3f, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_SP__cStarRecord___eastl__allocator_64_ : public eastl::DequeBase_SP__cStarRecord___eastl__allocator_64_
    {
    public:
        deque_SP__cStarRecord___eastl__allocator_64_(const eastl::deque_SP__cStarRecord___eastl__allocator_64_ *);
        deque_SP__cStarRecord___eastl__allocator_64_(unsigned int, SP::cStarRecord * *, const eastl::allocator *);
        deque_SP__cStarRecord___eastl__allocator_64_(unsigned int, const eastl::allocator *);
        deque_SP__cStarRecord___eastl__allocator_64_(const eastl::allocator *);
        ~deque_SP__cStarRecord___eastl__allocator_64_();
        void assign(unsigned int, SP::cStarRecord * *);
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_ begin() const;
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ begin();
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_ end() const;
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ end();
        eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64___ rbegin() const;
        eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___ rbegin();
        eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64___ rend() const;
        eastl::reverse_iterator_eastl__DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64___ rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, SP::cStarRecord * *);
        SP::cStarRecord * * operator[](unsigned int);
        SP::cStarRecord * * operator[](unsigned int) const;
        SP::cStarRecord * * at(unsigned int);
        SP::cStarRecord * * at(unsigned int) const;
        SP::cStarRecord * * front();
        SP::cStarRecord * * front() const;
        SP::cStarRecord * * back();
        SP::cStarRecord * * back() const;
        void push_front();
        void push_front(SP::cStarRecord * *);
        void push_back();
        void push_back(SP::cStarRecord * *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_, unsigned int, SP::cStarRecord * *);
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ insert(eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_, SP::cStarRecord * *);
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ erase(eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_, eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_);
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ erase(eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_);
        void clear();
        void swap(eastl::deque_SP__cStarRecord___eastl__allocator_64_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___64_);
    protected:
        void DoFillInit(SP::cStarRecord * *);
        void DoAssignValues(unsigned int, SP::cStarRecord * *);
        void DoInsertValues(eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_, unsigned int, SP::cStarRecord * *);
        eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_ DoInsertValue(eastl::DequeIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____64_, SP::cStarRecord * *);
        void DoPushFront(SP::cStarRecord * *);
        void DoPushBack(SP::cStarRecord * *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_SP__cStarRecord___eastl__allocator_64_) == 0x2c, "eastl::deque_SP__cStarRecord___eastl__allocator_64_ size mismatch vs pre-release PDB");
}
