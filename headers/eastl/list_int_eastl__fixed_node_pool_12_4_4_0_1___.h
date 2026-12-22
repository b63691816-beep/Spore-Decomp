#pragma once
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_int_; }
namespace eastl { class fixed_node_pool_12_4_4_0_1_; }
#include "eastl/ListBase_int_eastl__fixed_node_pool_12_4_4_0_1___.h"
#include "eastl/ListIterator_int_int___int___.h"
#include "eastl/ListNode_int_.h"
#include "eastl/fixed_node_pool_12_4_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e2d6, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_int_eastl__fixed_node_pool_12_4_4_0_1___ : public eastl::ListBase_int_eastl__fixed_node_pool_12_4_4_0_1___
    {
    public:
        list_int_eastl__fixed_node_pool_12_4_4_0_1___(const eastl::list_int_eastl__fixed_node_pool_12_4_4_0_1___ *);
        list_int_eastl__fixed_node_pool_12_4_4_0_1___(unsigned int, const int *, const eastl::fixed_node_pool_12_4_4_0_1_ *);
        list_int_eastl__fixed_node_pool_12_4_4_0_1___(unsigned int, const eastl::fixed_node_pool_12_4_4_0_1_ *);
        list_int_eastl__fixed_node_pool_12_4_4_0_1___(const eastl::fixed_node_pool_12_4_4_0_1_ *);
        eastl::ListIterator_int_int___int___ begin();
        eastl::ListIterator_int_int___int___ end();
        eastl::reverse_iterator<eastl::ListIterator_int_int___int___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_int_int___int___ > rend();
        const int * front() const;
        int * front();
        const int * back() const;
        int * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const int *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const int *);
        void push_front();
        void push_front(const int *);
        void pop_front();
        void push_back();
        void push_back(const int *);
        void pop_back();
        void insert(eastl::ListIterator_int_int___int___, unsigned int, const int *);
        eastl::ListIterator_int_int___int___ insert(eastl::ListIterator_int_int___int___, const int *);
        eastl::ListIterator_int_int___int___ erase(eastl::ListIterator_int_int___int___, eastl::ListIterator_int_int___int___);
        eastl::ListIterator_int_int___int___ erase(eastl::ListIterator_int_int___int___);
        void remove(const int *);
        void reverse();
        void splice(eastl::ListIterator_int_int___int___, eastl::list_int_eastl__fixed_node_pool_12_4_4_0_1___ *, eastl::ListIterator_int_int___int___, eastl::ListIterator_int_int___int___);
        void splice(eastl::ListIterator_int_int___int___, eastl::list_int_eastl__fixed_node_pool_12_4_4_0_1___ *, eastl::ListIterator_int_int___int___);
        void splice(eastl::ListIterator_int_int___int___, eastl::list_int_eastl__fixed_node_pool_12_4_4_0_1___ *);
        void swap(eastl::list_int_eastl__fixed_node_pool_12_4_4_0_1___ *);
        void merge(eastl::list_int_eastl__fixed_node_pool_12_4_4_0_1___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<int,int const *,int const &>);
    protected:
        eastl::ListNode_int_ * DoCreateNode(const int *);
        eastl::ListNode_int_ * DoCreateNode();
        void DoAssignValues(unsigned int, const int *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const int *);
        void DoInsertValue(eastl::ListNodeBase *, const int *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_int_eastl__fixed_node_pool_12_4_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_int_eastl__fixed_node_pool_12_4_4_0_1___) == 0x1c, "eastl::list_int_eastl__fixed_node_pool_12_4_4_0_1___ size mismatch vs pre-release PDB");
}
