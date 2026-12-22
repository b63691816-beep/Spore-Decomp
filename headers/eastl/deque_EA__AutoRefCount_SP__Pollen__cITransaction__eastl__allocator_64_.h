#pragma once
namespace EA { class AutoRefCount_SP__Pollen__cITransaction_; }
namespace eastl { class allocator; }
#include "EA/AutoRefCount_SP__Pollen__cITransaction_.h"
#include "eastl/DequeBase_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_.h"
#include "eastl/DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cIT_07766377.h"
// Generated from App1.pdb TPI stream - type_index=0x109ec, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_ : public eastl::DequeBase_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_
    {
    public:
        deque_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_(const eastl::deque_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_ *);
        deque_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_(unsigned int, const EA::AutoRefCount_SP__Pollen__cITransaction_ *, const eastl::allocator *);
        deque_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_(unsigned int, const eastl::allocator *);
        deque_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_(const eastl::allocator *);
        ~deque_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_();
        void assign(unsigned int, const EA::AutoRefCount_SP__Pollen__cITransaction_ *);
        eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_ begin();
        eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_ end();
        eastl::reverse_iterator<eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_SP__Pollen__cITransaction_ *);
        const EA::AutoRefCount_SP__Pollen__cITransaction_ * operator[](unsigned int) const;
        EA::AutoRefCount_SP__Pollen__cITransaction_ * operator[](unsigned int);
        const EA::AutoRefCount_SP__Pollen__cITransaction_ * at(unsigned int) const;
        EA::AutoRefCount_SP__Pollen__cITransaction_ * at(unsigned int);
        const EA::AutoRefCount_SP__Pollen__cITransaction_ * front() const;
        EA::AutoRefCount_SP__Pollen__cITransaction_ * front();
        const EA::AutoRefCount_SP__Pollen__cITransaction_ * back() const;
        EA::AutoRefCount_SP__Pollen__cITransaction_ * back();
        void push_front();
        void push_front(const EA::AutoRefCount_SP__Pollen__cITransaction_ *);
        void push_back();
        void push_back(const EA::AutoRefCount_SP__Pollen__cITransaction_ *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_, unsigned int, const EA::AutoRefCount_SP__Pollen__cITransaction_ *);
        eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_ insert(eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_, const EA::AutoRefCount_SP__Pollen__cITransaction_ *);
        eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_ erase(eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_, eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_);
        eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_ erase(eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_);
        void clear();
        void swap(eastl::deque_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_);
    protected:
        void DoFillInit(const EA::AutoRefCount_SP__Pollen__cITransaction_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_SP__Pollen__cITransaction_ *);
        void DoInsertValues(eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_, unsigned int, const EA::AutoRefCount_SP__Pollen__cITransaction_ *);
        eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_ DoInsertValue(eastl::DequeIterator_EA__AutoRefCount_SP__Pollen__cITransaction__EA__AutoRefCount_SP__Pollen__cITransaction____EA__AutoRefCount_SP__Pollen__cITransaction____64_, const EA::AutoRefCount_SP__Pollen__cITransaction_ *);
        void DoPushFront(const EA::AutoRefCount_SP__Pollen__cITransaction_ *);
        void DoPushBack(const EA::AutoRefCount_SP__Pollen__cITransaction_ *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_) == 0x2c, "eastl::deque_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_ size mismatch vs pre-release PDB");
}
