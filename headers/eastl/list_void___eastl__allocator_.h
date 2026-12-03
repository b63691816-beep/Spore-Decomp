#pragma once
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_void___; }
namespace eastl { class allocator; }
#include "eastl/ListBase_void___eastl__allocator_.h"
#include "eastl/ListIterator_void___void_____void_____.h"
#include "eastl/ListIterator_void___void___const___void___const___.h"
#include "eastl/ListNode_void___.h"
// Generated from App1.pdb TPI stream - type_index=0x2b0e0, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_void___eastl__allocator_ : public eastl::ListBase_void___eastl__allocator_
    {
    public:
        list_void___eastl__allocator_(const eastl::list_void___eastl__allocator_ *);
        list_void___eastl__allocator_(unsigned int, void * *, const eastl::allocator *);
        list_void___eastl__allocator_(unsigned int, const eastl::allocator *);
        list_void___eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_void___void___const___void___const___ begin() const;
        eastl::ListIterator_void___void_____void_____ begin();
        eastl::ListIterator_void___void___const___void___const___ end() const;
        eastl::ListIterator_void___void_____void_____ end();
        eastl::reverse_iterator<eastl::ListIterator_void___void___const___void___const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_void___void_____void_____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_void___void___const___void___const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_void___void_____void_____ > rend();
        void * * front();
        void * * front() const;
        void * * back();
        void * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, void * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, void * *);
        void push_front();
        void push_front(void * *);
        void pop_front();
        void push_back();
        void push_back(void * *);
        void pop_back();
        void insert(eastl::ListIterator_void___void_____void_____, unsigned int, void * *);
        eastl::ListIterator_void___void_____void_____ insert(eastl::ListIterator_void___void_____void_____, void * *);
        eastl::ListIterator_void___void_____void_____ erase(eastl::ListIterator_void___void_____void_____, eastl::ListIterator_void___void_____void_____);
        eastl::ListIterator_void___void_____void_____ erase(eastl::ListIterator_void___void_____void_____);
        void remove(void * *);
        void reverse();
        void splice(eastl::ListIterator_void___void_____void_____, eastl::list_void___eastl__allocator_ *, eastl::ListIterator_void___void_____void_____, eastl::ListIterator_void___void_____void_____);
        void splice(eastl::ListIterator_void___void_____void_____, eastl::list_void___eastl__allocator_ *, eastl::ListIterator_void___void_____void_____);
        void splice(eastl::ListIterator_void___void_____void_____, eastl::list_void___eastl__allocator_ *);
        void swap(eastl::list_void___eastl__allocator_ *);
        void merge(eastl::list_void___eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_void___void___const___void___const___);
    protected:
        eastl::ListNode_void___ * DoCreateNode(void * *);
        eastl::ListNode_void___ * DoCreateNode();
        void DoAssignValues(unsigned int, void * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, void * *);
        void DoInsertValue(eastl::ListNodeBase *, void * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_void___eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_void___eastl__allocator_) == 0xc, "eastl::list_void___eastl__allocator_ size mismatch vs pre-release PDB");
}
