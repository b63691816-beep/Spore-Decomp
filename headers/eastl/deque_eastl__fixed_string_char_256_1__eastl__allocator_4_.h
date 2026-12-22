#pragma once
namespace eastl { class allocator; }
namespace eastl { class fixed_string_char_256_1_; }
#include "eastl/DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_.h"
#include "eastl/DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fix_0343bcce.h"
#include "eastl/fixed_string_char_256_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x32593, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_eastl__fixed_string_char_256_1__eastl__allocator_4_ : public eastl::DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_
    {
    public:
        deque_eastl__fixed_string_char_256_1__eastl__allocator_4_(const eastl::deque_eastl__fixed_string_char_256_1__eastl__allocator_4_ *);
        deque_eastl__fixed_string_char_256_1__eastl__allocator_4_(unsigned int, const eastl::fixed_string_char_256_1_ *, const eastl::allocator *);
        deque_eastl__fixed_string_char_256_1__eastl__allocator_4_(unsigned int, const eastl::allocator *);
        deque_eastl__fixed_string_char_256_1__eastl__allocator_4_(const eastl::allocator *);
        ~deque_eastl__fixed_string_char_256_1__eastl__allocator_4_();
        void assign(unsigned int, const eastl::fixed_string_char_256_1_ *);
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ begin();
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ end();
        eastl::reverse_iterator<eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::fixed_string_char_256_1_ *);
        const eastl::fixed_string_char_256_1_ * operator[](unsigned int) const;
        eastl::fixed_string_char_256_1_ * operator[](unsigned int);
        const eastl::fixed_string_char_256_1_ * at(unsigned int) const;
        eastl::fixed_string_char_256_1_ * at(unsigned int);
        const eastl::fixed_string_char_256_1_ * front() const;
        eastl::fixed_string_char_256_1_ * front();
        const eastl::fixed_string_char_256_1_ * back() const;
        eastl::fixed_string_char_256_1_ * back();
        void push_front();
        void push_front(const eastl::fixed_string_char_256_1_ *);
        void push_back();
        void push_back(const eastl::fixed_string_char_256_1_ *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_, unsigned int, const eastl::fixed_string_char_256_1_ *);
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ insert(eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_, const eastl::fixed_string_char_256_1_ *);
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ erase(eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_, eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_);
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ erase(eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_);
        void clear();
        void swap(eastl::deque_eastl__fixed_string_char_256_1__eastl__allocator_4_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_);
    protected:
        void DoFillInit(const eastl::fixed_string_char_256_1_ *);
        void DoAssignValues(unsigned int, const eastl::fixed_string_char_256_1_ *);
        void DoInsertValues(eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_, unsigned int, const eastl::fixed_string_char_256_1_ *);
        eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_ DoInsertValue(eastl::DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fixed_string_char_256_1____4_, const eastl::fixed_string_char_256_1_ *);
        void DoPushFront(const eastl::fixed_string_char_256_1_ *);
        void DoPushBack(const eastl::fixed_string_char_256_1_ *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_eastl__fixed_string_char_256_1__eastl__allocator_4_) == 0x2c, "eastl::deque_eastl__fixed_string_char_256_1__eastl__allocator_4_ size mismatch vs pre-release PDB");
}
