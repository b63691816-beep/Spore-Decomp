#pragma once
namespace SP { class cCropCircleData; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cCropCircleData_; }
namespace eastl { class fixed_node_pool_24_10_4_0_1_; }
#include "eastl/ListBase_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___.h"
#include "eastl/ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___.h"
#include "eastl/ListIterator_SP__cCropCircleData_SP__cCropCircleData_const___SP__cCropCircleData_const___.h"
#include "eastl/ListNode_SP__cCropCircleData_.h"
#include "eastl/fixed_node_pool_24_10_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x20010, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___ : public eastl::ListBase_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___
    {
    public:
        list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___(const eastl::list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___ *);
        list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___(unsigned int, const SP::cCropCircleData *, const eastl::fixed_node_pool_24_10_4_0_1_ *);
        list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___(unsigned int, const eastl::fixed_node_pool_24_10_4_0_1_ *);
        list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___(const eastl::fixed_node_pool_24_10_4_0_1_ *);
        eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData_const___SP__cCropCircleData_const___ begin() const;
        eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___ begin();
        eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData_const___SP__cCropCircleData_const___ end() const;
        eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData_const___SP__cCropCircleData_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData_const___SP__cCropCircleData_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___ > rend();
        const SP::cCropCircleData * front() const;
        SP::cCropCircleData * front();
        const SP::cCropCircleData * back() const;
        SP::cCropCircleData * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::cCropCircleData *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCropCircleData *);
        void push_front();
        void push_front(const SP::cCropCircleData *);
        void pop_front();
        void push_back();
        void push_back(const SP::cCropCircleData *);
        void pop_back();
        void insert(eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___, unsigned int, const SP::cCropCircleData *);
        eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___ insert(eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___, const SP::cCropCircleData *);
        eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___ erase(eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___, eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___);
        eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___ erase(eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___);
        void remove(const SP::cCropCircleData *);
        void reverse();
        void splice(eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___, eastl::list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___ *, eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___, eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___);
        void splice(eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___, eastl::list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___ *, eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___);
        void splice(eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData___SP__cCropCircleData___, eastl::list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___ *);
        void swap(eastl::list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___ *);
        void merge(eastl::list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_SP__cCropCircleData_SP__cCropCircleData_const___SP__cCropCircleData_const___);
    protected:
        eastl::ListNode_SP__cCropCircleData_ * DoCreateNode(const SP::cCropCircleData *);
        eastl::ListNode_SP__cCropCircleData_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::cCropCircleData *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::cCropCircleData *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::cCropCircleData *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___) == 0x1c, "eastl::list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___ size mismatch vs pre-release PDB");
}
