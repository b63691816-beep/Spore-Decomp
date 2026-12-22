#pragma once
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_unsigned_int_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_unsigned_int_eastl__allocator_.h"
#include "eastl/ListIterator_unsigned_int_unsigned_int___unsigned_int___.h"
#include "eastl/ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___.h"
#include "eastl/ListNode_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x11780, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_unsigned_int_eastl__allocator_ : public eastl::ListBase_unsigned_int_eastl__allocator_
    {
    public:
        list_unsigned_int_eastl__allocator_(const eastl::list_unsigned_int_eastl__allocator_ *);
        list_unsigned_int_eastl__allocator_(unsigned int, const unsigned int *, const eastl::allocator *);
        list_unsigned_int_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_unsigned_int_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ begin() const;
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ begin();
        eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ end() const;
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ end();
        eastl::reverse_iterator<eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ > rend();
        const unsigned int * front() const;
        unsigned int * front();
        const unsigned int * back() const;
        unsigned int * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const unsigned int *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const unsigned int *);
        void push_front();
        void push_front(const unsigned int *);
        void pop_front();
        void push_back();
        void push_back(const unsigned int *);
        void pop_back();
        void insert(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, unsigned int, const unsigned int *);
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ insert(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, const unsigned int *);
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ erase(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___);
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ erase(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___);
        void remove(const unsigned int *);
        void reverse();
        void splice(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::list_unsigned_int_eastl__allocator_ *, eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___);
        void splice(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::list_unsigned_int_eastl__allocator_ *, eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___);
        void splice(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::list_unsigned_int_eastl__allocator_ *);
        void swap(eastl::list_unsigned_int_eastl__allocator_ *);
        void merge(eastl::list_unsigned_int_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___);
    protected:
        eastl::ListNode_unsigned_int_ * DoCreateNode(const unsigned int *);
        eastl::ListNode_unsigned_int_ * DoCreateNode();
        void DoAssignValues(unsigned int, const unsigned int *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const unsigned int *);
        void DoInsertValue(eastl::ListNodeBase *, const unsigned int *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_unsigned_int_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_unsigned_int_eastl__allocator_) == 0xc, "eastl::list_unsigned_int_eastl__allocator_ size mismatch vs pre-release PDB");
}
