#pragma once
namespace SP { class cStarRecord; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cStarRecord___; }
namespace eastl { class allocator; }
#include "eastl/ListBase_SP__cStarRecord___eastl__allocator_.h"
#include "eastl/ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____.h"
#include "eastl/ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___.h"
#include "eastl/ListNode_SP__cStarRecord___.h"
// Generated from App1.pdb TPI stream - type_index=0x2bcf6, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cStarRecord___eastl__allocator_ : public eastl::ListBase_SP__cStarRecord___eastl__allocator_
    {
    public:
        list_SP__cStarRecord___eastl__allocator_(const eastl::list_SP__cStarRecord___eastl__allocator_ *);
        list_SP__cStarRecord___eastl__allocator_(unsigned int, SP::cStarRecord * *, const eastl::allocator *);
        list_SP__cStarRecord___eastl__allocator_(unsigned int, const eastl::allocator *);
        list_SP__cStarRecord___eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___ begin() const;
        eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____ begin();
        eastl::ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___ end() const;
        eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____ > rend();
        SP::cStarRecord * * front();
        SP::cStarRecord * * front() const;
        SP::cStarRecord * * back();
        SP::cStarRecord * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, SP::cStarRecord * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, SP::cStarRecord * *);
        void push_front();
        void push_front(SP::cStarRecord * *);
        void pop_front();
        void push_back();
        void push_back(SP::cStarRecord * *);
        void pop_back();
        void insert(eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____, unsigned int, SP::cStarRecord * *);
        eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____ insert(eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____, SP::cStarRecord * *);
        eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____ erase(eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____, eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____);
        eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____ erase(eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____);
        void remove(SP::cStarRecord * *);
        void reverse();
        void splice(eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____, eastl::list_SP__cStarRecord___eastl__allocator_ *, eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____, eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____);
        void splice(eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____, eastl::list_SP__cStarRecord___eastl__allocator_ *, eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____);
        void splice(eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____, eastl::list_SP__cStarRecord___eastl__allocator_ *);
        void swap(eastl::list_SP__cStarRecord___eastl__allocator_ *);
        void merge(eastl::list_SP__cStarRecord___eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___);
    protected:
        eastl::ListNode_SP__cStarRecord___ * DoCreateNode(SP::cStarRecord * *);
        eastl::ListNode_SP__cStarRecord___ * DoCreateNode();
        void DoAssignValues(unsigned int, SP::cStarRecord * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, SP::cStarRecord * *);
        void DoInsertValue(eastl::ListNodeBase *, SP::cStarRecord * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cStarRecord___eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cStarRecord___eastl__allocator_) == 0xc, "eastl::list_SP__cStarRecord___eastl__allocator_ size mismatch vs pre-release PDB");
}
