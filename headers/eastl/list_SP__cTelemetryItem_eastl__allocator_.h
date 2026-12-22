#pragma once
namespace SP { class cTelemetryItem; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cTelemetryItem_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_SP__cTelemetryItem_eastl__allocator_.h"
#include "eastl/ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___.h"
#include "eastl/ListIterator_SP__cTelemetryItem_SP__cTelemetryItem_const___SP__cTelemetryItem_const___.h"
#include "eastl/ListNode_SP__cTelemetryItem_.h"
// Generated from App1.pdb TPI stream - type_index=0x18b11, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cTelemetryItem_eastl__allocator_ : public eastl::ListBase_SP__cTelemetryItem_eastl__allocator_
    {
    public:
        list_SP__cTelemetryItem_eastl__allocator_(const eastl::list_SP__cTelemetryItem_eastl__allocator_ *);
        list_SP__cTelemetryItem_eastl__allocator_(unsigned int, const SP::cTelemetryItem *, const eastl::allocator *);
        list_SP__cTelemetryItem_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_SP__cTelemetryItem_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem_const___SP__cTelemetryItem_const___ begin() const;
        eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___ begin();
        eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem_const___SP__cTelemetryItem_const___ end() const;
        eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem_const___SP__cTelemetryItem_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem_const___SP__cTelemetryItem_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___ > rend();
        const SP::cTelemetryItem * front() const;
        SP::cTelemetryItem * front();
        const SP::cTelemetryItem * back() const;
        SP::cTelemetryItem * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::cTelemetryItem *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTelemetryItem *);
        void push_front();
        void push_front(const SP::cTelemetryItem *);
        void pop_front();
        void push_back();
        void push_back(const SP::cTelemetryItem *);
        void pop_back();
        void insert(eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___, unsigned int, const SP::cTelemetryItem *);
        eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___ insert(eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___, const SP::cTelemetryItem *);
        eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___ erase(eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___, eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___);
        eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___ erase(eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___);
        void remove(const SP::cTelemetryItem *);
        void reverse();
        void splice(eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___, eastl::list_SP__cTelemetryItem_eastl__allocator_ *, eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___, eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___);
        void splice(eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___, eastl::list_SP__cTelemetryItem_eastl__allocator_ *, eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___);
        void splice(eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem___SP__cTelemetryItem___, eastl::list_SP__cTelemetryItem_eastl__allocator_ *);
        void swap(eastl::list_SP__cTelemetryItem_eastl__allocator_ *);
        void merge(eastl::list_SP__cTelemetryItem_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_SP__cTelemetryItem_SP__cTelemetryItem_const___SP__cTelemetryItem_const___);
    protected:
        eastl::ListNode_SP__cTelemetryItem_ * DoCreateNode(const SP::cTelemetryItem *);
        eastl::ListNode_SP__cTelemetryItem_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::cTelemetryItem *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::cTelemetryItem *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::cTelemetryItem *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cTelemetryItem_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cTelemetryItem_eastl__allocator_) == 0xc, "eastl::list_SP__cTelemetryItem_eastl__allocator_ size mismatch vs pre-release PDB");
}
