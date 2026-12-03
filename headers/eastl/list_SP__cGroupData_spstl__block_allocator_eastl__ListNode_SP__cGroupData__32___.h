#pragma once
namespace SP { class cGroupData; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cGroupData_; }
#include "eastl/ListBase_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___.h"
#include "eastl/ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___.h"
#include "eastl/ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___.h"
#include "eastl/ListNode_SP__cGroupData_.h"
// Generated from App1.pdb TPI stream - type_index=0x1cf19, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___ : public eastl::ListBase_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___
    {
    public:
        list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___(const eastl::list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___ *);
        list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___(unsigned int, const SP::cGroupData *, const spstl::block_allocator<eastl::ListNode_SP__cGroupData_,32> *);
        list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___(unsigned int, const spstl::block_allocator<eastl::ListNode_SP__cGroupData_,32> *);
        list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___(const spstl::block_allocator<eastl::ListNode_SP__cGroupData_,32> *);
        eastl::ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___ begin() const;
        eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ begin();
        eastl::ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___ end() const;
        eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ > rend();
        const SP::cGroupData * front() const;
        SP::cGroupData * front();
        const SP::cGroupData * back() const;
        SP::cGroupData * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::cGroupData *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cGroupData *);
        void push_front();
        void push_front(const SP::cGroupData *);
        void pop_front();
        void push_back();
        void push_back(const SP::cGroupData *);
        void pop_back();
        void insert(eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___, unsigned int, const SP::cGroupData *);
        eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ insert(eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___, const SP::cGroupData *);
        eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ erase(eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___, eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___);
        eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ erase(eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___);
        void remove(const SP::cGroupData *);
        void reverse();
        void splice(eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___, eastl::list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___ *, eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___, eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___);
        void splice(eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___, eastl::list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___ *, eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___);
        void splice(eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___, eastl::list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___ *);
        void swap(eastl::list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___ *);
        void merge(eastl::list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___);
    protected:
        eastl::ListNode_SP__cGroupData_ * DoCreateNode(const SP::cGroupData *);
        eastl::ListNode_SP__cGroupData_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::cGroupData *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::cGroupData *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::cGroupData *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___) == 0x28, "eastl::list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___ size mismatch vs pre-release PDB");
}
