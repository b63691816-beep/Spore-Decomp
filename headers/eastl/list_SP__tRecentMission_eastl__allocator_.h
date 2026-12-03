#pragma once
namespace SP { class tRecentMission; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__tRecentMission_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_SP__tRecentMission_eastl__allocator_.h"
#include "eastl/ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___.h"
#include "eastl/ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___.h"
#include "eastl/ListNode_SP__tRecentMission_.h"
// Generated from App1.pdb TPI stream - type_index=0x11c5d, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__tRecentMission_eastl__allocator_ : public eastl::ListBase_SP__tRecentMission_eastl__allocator_
    {
    public:
        list_SP__tRecentMission_eastl__allocator_(const eastl::list_SP__tRecentMission_eastl__allocator_ *);
        list_SP__tRecentMission_eastl__allocator_(unsigned int, const SP::tRecentMission *, const eastl::allocator *);
        list_SP__tRecentMission_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_SP__tRecentMission_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___ begin() const;
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ begin();
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___ end() const;
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ > rend();
        const SP::tRecentMission * front() const;
        SP::tRecentMission * front();
        const SP::tRecentMission * back() const;
        SP::tRecentMission * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::tRecentMission *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tRecentMission *);
        void push_front();
        void push_front(const SP::tRecentMission *);
        void pop_front();
        void push_back();
        void push_back(const SP::tRecentMission *);
        void pop_back();
        void insert(eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___, unsigned int, const SP::tRecentMission *);
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ insert(eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___, const SP::tRecentMission *);
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ erase(eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___, eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___);
        eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___ erase(eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___);
        void remove(const SP::tRecentMission *);
        void reverse();
        void splice(eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___, eastl::list_SP__tRecentMission_eastl__allocator_ *, eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___, eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___);
        void splice(eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___, eastl::list_SP__tRecentMission_eastl__allocator_ *, eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___);
        void splice(eastl::ListIterator_SP__tRecentMission_SP__tRecentMission___SP__tRecentMission___, eastl::list_SP__tRecentMission_eastl__allocator_ *);
        void swap(eastl::list_SP__tRecentMission_eastl__allocator_ *);
        void merge(eastl::list_SP__tRecentMission_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_SP__tRecentMission_SP__tRecentMission_const___SP__tRecentMission_const___);
    protected:
        eastl::ListNode_SP__tRecentMission_ * DoCreateNode(const SP::tRecentMission *);
        eastl::ListNode_SP__tRecentMission_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::tRecentMission *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::tRecentMission *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::tRecentMission *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__tRecentMission_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__tRecentMission_eastl__allocator_) == 0xc, "eastl::list_SP__tRecentMission_eastl__allocator_ size mismatch vs pre-release PDB");
}
