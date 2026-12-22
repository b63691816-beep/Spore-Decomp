#pragma once
namespace eastl { class allocator; }
namespace eastl { class pair_float_unsigned_int_; }
#include "eastl/DequeBase_eastl__pair_float_unsigned_int__eastl__allocator_32_.h"
#include "eastl/DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pai_f52e9632.h"
#include "eastl/DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___east_1e11bd97.h"
#include "eastl/pair_float_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3f5eb, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_eastl__pair_float_unsigned_int__eastl__allocator_32_ : public eastl::DequeBase_eastl__pair_float_unsigned_int__eastl__allocator_32_
    {
    public:
        deque_eastl__pair_float_unsigned_int__eastl__allocator_32_(const eastl::deque_eastl__pair_float_unsigned_int__eastl__allocator_32_ *);
        deque_eastl__pair_float_unsigned_int__eastl__allocator_32_(unsigned int, const eastl::pair_float_unsigned_int_ *, const eastl::allocator *);
        deque_eastl__pair_float_unsigned_int__eastl__allocator_32_(unsigned int, const eastl::allocator *);
        deque_eastl__pair_float_unsigned_int__eastl__allocator_32_(const eastl::allocator *);
        ~deque_eastl__pair_float_unsigned_int__eastl__allocator_32_();
        void assign(unsigned int, const eastl::pair_float_unsigned_int_ *);
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___eastl__pair_float_unsigned_int__const___32_ begin() const;
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ begin();
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___eastl__pair_float_unsigned_int__const___32_ end() const;
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ end();
        eastl::reverse_iterator<eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___eastl__pair_float_unsigned_int__const___32_ > rbegin() const;
        eastl::reverse_iterator<eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___eastl__pair_float_unsigned_int__const___32_ > rend() const;
        eastl::reverse_iterator<eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_float_unsigned_int_ *);
        const eastl::pair_float_unsigned_int_ * operator[](unsigned int) const;
        eastl::pair_float_unsigned_int_ * operator[](unsigned int);
        const eastl::pair_float_unsigned_int_ * at(unsigned int) const;
        eastl::pair_float_unsigned_int_ * at(unsigned int);
        const eastl::pair_float_unsigned_int_ * front() const;
        eastl::pair_float_unsigned_int_ * front();
        const eastl::pair_float_unsigned_int_ * back() const;
        eastl::pair_float_unsigned_int_ * back();
        void push_front();
        void push_front(const eastl::pair_float_unsigned_int_ *);
        void push_back();
        void push_back(const eastl::pair_float_unsigned_int_ *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_, unsigned int, const eastl::pair_float_unsigned_int_ *);
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ insert(eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_, const eastl::pair_float_unsigned_int_ *);
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ erase(eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_, eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_);
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ erase(eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_);
        void clear();
        void swap(eastl::deque_eastl__pair_float_unsigned_int__eastl__allocator_32_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__const___eastl__pair_float_unsigned_int__const___32_);
    protected:
        void DoFillInit(const eastl::pair_float_unsigned_int_ *);
        void DoAssignValues(unsigned int, const eastl::pair_float_unsigned_int_ *);
        void DoInsertValues(eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_, unsigned int, const eastl::pair_float_unsigned_int_ *);
        eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_ DoInsertValue(eastl::DequeIterator_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int____eastl__pair_float_unsigned_int____32_, const eastl::pair_float_unsigned_int_ *);
        void DoPushFront(const eastl::pair_float_unsigned_int_ *);
        void DoPushBack(const eastl::pair_float_unsigned_int_ *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_eastl__pair_float_unsigned_int__eastl__allocator_32_) == 0x2c, "eastl::deque_eastl__pair_float_unsigned_int__eastl__allocator_32_ size mismatch vs pre-release PDB");
}
