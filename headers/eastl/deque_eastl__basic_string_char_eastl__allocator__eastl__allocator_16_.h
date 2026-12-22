#pragma once
namespace eastl { class allocator; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/DequeBase_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_.h"
#include "eastl/DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__a_a3bd26f3.h"
#include "eastl/DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__a_b4286938.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/reverse_iterator_eastl__DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__ba_49d854ba.h"
// Generated from App1.pdb TPI stream - type_index=0xcdd7, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_ : public eastl::DequeBase_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_
    {
    public:
        deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_(const eastl::deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_ *);
        deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_(unsigned int, const eastl::basic_string_char_eastl__allocator_ *, const eastl::allocator *);
        deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_(unsigned int, const eastl::allocator *);
        deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_(const eastl::allocator *);
        ~deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_();
        void assign(unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___16_ begin() const;
        eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_ begin();
        eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___16_ end() const;
        eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_ end();
        eastl::reverse_iterator_eastl__DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___16___ rbegin() const;
        eastl::reverse_iterator<eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_ > rbegin();
        eastl::reverse_iterator_eastl__DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___16___ rend() const;
        eastl::reverse_iterator<eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        const eastl::basic_string_char_eastl__allocator_ * operator[](unsigned int) const;
        eastl::basic_string_char_eastl__allocator_ * operator[](unsigned int);
        const eastl::basic_string_char_eastl__allocator_ * at(unsigned int) const;
        eastl::basic_string_char_eastl__allocator_ * at(unsigned int);
        const eastl::basic_string_char_eastl__allocator_ * front() const;
        eastl::basic_string_char_eastl__allocator_ * front();
        const eastl::basic_string_char_eastl__allocator_ * back() const;
        eastl::basic_string_char_eastl__allocator_ * back();
        void push_front();
        void push_front(const eastl::basic_string_char_eastl__allocator_ *);
        void push_back();
        void push_back(const eastl::basic_string_char_eastl__allocator_ *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_, unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_ insert(eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_, const eastl::basic_string_char_eastl__allocator_ *);
        eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_ erase(eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_, eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_);
        eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_ erase(eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_);
        void clear();
        void swap(eastl::deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___16_);
    protected:
        void DoFillInit(const eastl::basic_string_char_eastl__allocator_ *);
        void DoAssignValues(unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        void DoInsertValues(eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_, unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_ DoInsertValue(eastl::DequeIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____16_, const eastl::basic_string_char_eastl__allocator_ *);
        void DoPushFront(const eastl::basic_string_char_eastl__allocator_ *);
        void DoPushBack(const eastl::basic_string_char_eastl__allocator_ *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_) == 0x2c, "eastl::deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_ size mismatch vs pre-release PDB");
}
