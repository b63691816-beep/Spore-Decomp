#pragma once
namespace SP { class cAgentOrder; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cAgentOrder_; }
#include "eastl/ListBase_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___.h"
#include "eastl/ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___.h"
#include "eastl/ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___.h"
#include "eastl/ListNode_SP__cAgentOrder_.h"
// Generated from App1.pdb TPI stream - type_index=0x1cf81, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___ : public eastl::ListBase_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___
    {
    public:
        list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___(const eastl::list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___ *);
        list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___(unsigned int, const SP::cAgentOrder *, const spstl::block_allocator<eastl::ListNode_SP__cAgentOrder_,1> *);
        list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___(unsigned int, const spstl::block_allocator<eastl::ListNode_SP__cAgentOrder_,1> *);
        list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___(const spstl::block_allocator<eastl::ListNode_SP__cAgentOrder_,1> *);
        eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___ begin() const;
        eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___ begin();
        eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___ end() const;
        eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___ > rend();
        const SP::cAgentOrder * front() const;
        SP::cAgentOrder * front();
        const SP::cAgentOrder * back() const;
        SP::cAgentOrder * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::cAgentOrder *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cAgentOrder *);
        void push_front();
        void push_front(const SP::cAgentOrder *);
        void pop_front();
        void push_back();
        void push_back(const SP::cAgentOrder *);
        void pop_back();
        void insert(eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___, unsigned int, const SP::cAgentOrder *);
        eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___ insert(eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___, const SP::cAgentOrder *);
        eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___ erase(eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___, eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___);
        eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___ erase(eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___);
        void remove(const SP::cAgentOrder *);
        void reverse();
        void splice(eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___, eastl::list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___ *, eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___, eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___);
        void splice(eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___, eastl::list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___ *, eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___);
        void splice(eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___, eastl::list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___ *);
        void swap(eastl::list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___ *);
        void merge(eastl::list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___);
    protected:
        eastl::ListNode_SP__cAgentOrder_ * DoCreateNode(const SP::cAgentOrder *);
        eastl::ListNode_SP__cAgentOrder_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::cAgentOrder *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::cAgentOrder *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::cAgentOrder *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___) == 0x28, "eastl::list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___ size mismatch vs pre-release PDB");
}
