#pragma once
namespace SP { class cResourceHandle; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cResourceHandle_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_SP__cResourceHandle_eastl__allocator_.h"
#include "eastl/ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___.h"
#include "eastl/ListNode_SP__cResourceHandle_.h"
// Generated from App1.pdb TPI stream - type_index=0x18887, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cResourceHandle_eastl__allocator_ : public eastl::ListBase_SP__cResourceHandle_eastl__allocator_
    {
    public:
        list_SP__cResourceHandle_eastl__allocator_(const eastl::list_SP__cResourceHandle_eastl__allocator_ *);
        list_SP__cResourceHandle_eastl__allocator_(unsigned int, const SP::cResourceHandle *, const eastl::allocator *);
        list_SP__cResourceHandle_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_SP__cResourceHandle_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___ begin();
        eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___ > rend();
        const SP::cResourceHandle * front() const;
        SP::cResourceHandle * front();
        const SP::cResourceHandle * back() const;
        SP::cResourceHandle * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::cResourceHandle *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cResourceHandle *);
        void push_front();
        void push_front(const SP::cResourceHandle *);
        void pop_front();
        void push_back();
        void push_back(const SP::cResourceHandle *);
        void pop_back();
        void insert(eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___, unsigned int, const SP::cResourceHandle *);
        eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___ insert(eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___, const SP::cResourceHandle *);
        eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___ erase(eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___, eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___);
        eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___ erase(eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___);
        void remove(const SP::cResourceHandle *);
        void reverse();
        void splice(eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___, eastl::list_SP__cResourceHandle_eastl__allocator_ *, eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___, eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___);
        void splice(eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___, eastl::list_SP__cResourceHandle_eastl__allocator_ *, eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___);
        void splice(eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___, eastl::list_SP__cResourceHandle_eastl__allocator_ *);
        void swap(eastl::list_SP__cResourceHandle_eastl__allocator_ *);
        void merge(eastl::list_SP__cResourceHandle_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<SP::cResourceHandle,SP::cResourceHandle const *,SP::cResourceHandle const &>);
    protected:
        eastl::ListNode_SP__cResourceHandle_ * DoCreateNode(const SP::cResourceHandle *);
        eastl::ListNode_SP__cResourceHandle_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::cResourceHandle *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::cResourceHandle *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::cResourceHandle *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cResourceHandle_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cResourceHandle_eastl__allocator_) == 0xc, "eastl::list_SP__cResourceHandle_eastl__allocator_ size mismatch vs pre-release PDB");
}
