#pragma once
namespace eastl { class allocator; }
#include "eastl/DequeBase_unsigned_int_eastl__allocator_64_.h"
#include "eastl/DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_.h"
// Generated from App1.pdb TPI stream - type_index=0x1566b, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_unsigned_int_eastl__allocator_64_ : public eastl::DequeBase_unsigned_int_eastl__allocator_64_
    {
    public:
        deque_unsigned_int_eastl__allocator_64_(const eastl::deque_unsigned_int_eastl__allocator_64_ *);
        deque_unsigned_int_eastl__allocator_64_(unsigned int, const unsigned int *, const eastl::allocator *);
        deque_unsigned_int_eastl__allocator_64_(unsigned int, const eastl::allocator *);
        deque_unsigned_int_eastl__allocator_64_(const eastl::allocator *);
        ~deque_unsigned_int_eastl__allocator_64_();
        void assign(unsigned int, const unsigned int *);
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ begin();
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ end();
        eastl::reverse_iterator<eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const unsigned int *);
        const unsigned int * operator[](unsigned int) const;
        unsigned int * operator[](unsigned int);
        const unsigned int * at(unsigned int) const;
        unsigned int * at(unsigned int);
        const unsigned int * front() const;
        unsigned int * front();
        const unsigned int * back() const;
        unsigned int * back();
        void push_front();
        void push_front(const unsigned int *);
        void push_back();
        void push_back(const unsigned int *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_, unsigned int, const unsigned int *);
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ insert(eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_, const unsigned int *);
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ erase(eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_, eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_);
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ erase(eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_);
        void clear();
        void swap(eastl::deque_unsigned_int_eastl__allocator_64_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_);
    protected:
        void DoFillInit(const unsigned int *);
        void DoAssignValues(unsigned int, const unsigned int *);
        void DoInsertValues(eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_, unsigned int, const unsigned int *);
        eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_ DoInsertValue(eastl::DequeIterator_unsigned_int_unsigned_int___unsigned_int___64_, const unsigned int *);
        void DoPushFront(const unsigned int *);
        void DoPushBack(const unsigned int *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_unsigned_int_eastl__allocator_64_) == 0x2c, "eastl::deque_unsigned_int_eastl__allocator_64_ size mismatch vs pre-release PDB");
}
