#pragma once
#include "eastl/ListNodeBase.h"
#include "SP/cVignetteManager_tVignetteInstance.h"
#include "SP/cVignette.h"
#include "SP/cVignetteManager_tVignetteInstance.h"
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cVignetteManager__tVignetteInstance_; }
#include "eastl/ListBase_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP_d3f669bd.h"
#include "eastl/ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstan_90195dfd.h"
#include "eastl/ListNode_SP__cVignetteManager__tVignetteInstance_.h"
// Generated from App1.pdb TPI stream - type_index=0x2056c, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___ : public eastl::ListBase_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___
    {
    public:
        list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___(const eastl::list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___ *);
        list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___(unsigned int, const SP::cVignetteManager_tVignetteInstance *, const spstl::block_allocator<eastl::ListNode_SP__cVignetteManager__tVignetteInstance_,32> *);
        list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___(unsigned int, const spstl::block_allocator<eastl::ListNode_SP__cVignetteManager__tVignetteInstance_,32> *);
        list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___(const spstl::block_allocator<eastl::ListNode_SP__cVignetteManager__tVignetteInstance_,32> *);
        eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___ begin();
        eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___ > rend();
        const SP::cVignetteManager_tVignetteInstance * front() const;
        SP::cVignetteManager_tVignetteInstance * front();
        const SP::cVignetteManager_tVignetteInstance * back() const;
        SP::cVignetteManager_tVignetteInstance * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::cVignetteManager_tVignetteInstance *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cVignetteManager_tVignetteInstance *);
        void push_front();
        void push_front(const SP::cVignetteManager_tVignetteInstance *);
        void pop_front();
        void push_back();
        void push_back(const SP::cVignetteManager_tVignetteInstance *);
        void pop_back();
        void insert(eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___, unsigned int, const SP::cVignetteManager_tVignetteInstance *);
        eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___ insert(eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___, const SP::cVignetteManager_tVignetteInstance *);
        eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___ erase(eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___, eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___);
        eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___ erase(eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___);
        void remove(const SP::cVignetteManager_tVignetteInstance *);
        void reverse();
        void splice(eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___, eastl::list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___ *, eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___, eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___);
        void splice(eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___, eastl::list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___ *, eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___);
        void splice(eastl::ListIterator_SP__cVignetteManager__tVignetteInstance_SP__cVignetteManager__tVignetteInstance___SP__cVignetteManager__tVignetteInstance___, eastl::list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___ *);
        void swap(eastl::list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___ *);
        void merge(eastl::list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<SP::cVignetteManager_tVignetteInstance,SP::cVignetteManager_tVignetteInstance const *,SP::cVignetteManager_tVignetteInstance const &>);
    protected:
        eastl::ListNode_SP__cVignetteManager__tVignetteInstance_ * DoCreateNode(const SP::cVignetteManager_tVignetteInstance *);
        eastl::ListNode_SP__cVignetteManager__tVignetteInstance_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::cVignetteManager_tVignetteInstance *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::cVignetteManager_tVignetteInstance *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::cVignetteManager_tVignetteInstance *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___) == 0x28, "eastl::list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___ size mismatch vs pre-release PDB");
}
