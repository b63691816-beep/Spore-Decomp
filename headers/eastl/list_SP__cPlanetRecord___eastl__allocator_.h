#pragma once
namespace SP { class cPlanetRecord; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cPlanetRecord___; }
namespace eastl { class allocator; }
#include "eastl/ListBase_SP__cPlanetRecord___eastl__allocator_.h"
#include "eastl/ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____.h"
#include "eastl/ListIterator_SP__cPlanetRecord___SP__cPlanetRecord___const___SP__cPlanetRecord___const___.h"
#include "eastl/ListNode_SP__cPlanetRecord___.h"
// Generated from App1.pdb TPI stream - type_index=0x29e50, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cPlanetRecord___eastl__allocator_ : public eastl::ListBase_SP__cPlanetRecord___eastl__allocator_
    {
    public:
        list_SP__cPlanetRecord___eastl__allocator_(const eastl::list_SP__cPlanetRecord___eastl__allocator_ *);
        list_SP__cPlanetRecord___eastl__allocator_(unsigned int, SP::cPlanetRecord * *, const eastl::allocator *);
        list_SP__cPlanetRecord___eastl__allocator_(unsigned int, const eastl::allocator *);
        list_SP__cPlanetRecord___eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord___const___SP__cPlanetRecord___const___ begin() const;
        eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____ begin();
        eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord___const___SP__cPlanetRecord___const___ end() const;
        eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord___const___SP__cPlanetRecord___const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord___const___SP__cPlanetRecord___const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____ > rend();
        SP::cPlanetRecord * * front();
        SP::cPlanetRecord * * front() const;
        SP::cPlanetRecord * * back();
        SP::cPlanetRecord * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, SP::cPlanetRecord * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, SP::cPlanetRecord * *);
        void push_front();
        void push_front(SP::cPlanetRecord * *);
        void pop_front();
        void push_back();
        void push_back(SP::cPlanetRecord * *);
        void pop_back();
        void insert(eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____, unsigned int, SP::cPlanetRecord * *);
        eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____ insert(eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____, SP::cPlanetRecord * *);
        eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____ erase(eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____, eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____);
        eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____ erase(eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____);
        void remove(SP::cPlanetRecord * *);
        void reverse();
        void splice(eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____, eastl::list_SP__cPlanetRecord___eastl__allocator_ *, eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____, eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____);
        void splice(eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____, eastl::list_SP__cPlanetRecord___eastl__allocator_ *, eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____);
        void splice(eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord_____SP__cPlanetRecord_____, eastl::list_SP__cPlanetRecord___eastl__allocator_ *);
        void swap(eastl::list_SP__cPlanetRecord___eastl__allocator_ *);
        void merge(eastl::list_SP__cPlanetRecord___eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_SP__cPlanetRecord___SP__cPlanetRecord___const___SP__cPlanetRecord___const___);
    protected:
        eastl::ListNode_SP__cPlanetRecord___ * DoCreateNode(SP::cPlanetRecord * *);
        eastl::ListNode_SP__cPlanetRecord___ * DoCreateNode();
        void DoAssignValues(unsigned int, SP::cPlanetRecord * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, SP::cPlanetRecord * *);
        void DoInsertValue(eastl::ListNodeBase *, SP::cPlanetRecord * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cPlanetRecord___eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cPlanetRecord___eastl__allocator_) == 0xc, "eastl::list_SP__cPlanetRecord___eastl__allocator_ size mismatch vs pre-release PDB");
}
