#pragma once
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_eastl__fixed_string_wchar_t_256_1___; }
namespace eastl { class fixed_node_pool_540_16_4_0_1_; }
namespace eastl { class fixed_string_wchar_t_256_1_; }
#include "eastl/ListBase_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___.h"
#include "eastl/ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl_75539a18.h"
#include "eastl/ListNode_eastl__fixed_string_wchar_t_256_1___.h"
#include "eastl/fixed_node_pool_540_16_4_0_1_.h"
#include "eastl/fixed_string_wchar_t_256_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x571b9, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___ : public eastl::ListBase_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___
    {
    public:
        list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___(const eastl::list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___ *);
        list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___(unsigned int, const eastl::fixed_string_wchar_t_256_1_ *, const eastl::fixed_node_pool_540_16_4_0_1_ *);
        list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___(unsigned int, const eastl::fixed_node_pool_540_16_4_0_1_ *);
        list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___(const eastl::fixed_node_pool_540_16_4_0_1_ *);
        eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____ begin();
        eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____ end();
        eastl::reverse_iterator<eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____ > rend();
        const eastl::fixed_string_wchar_t_256_1_ * front() const;
        eastl::fixed_string_wchar_t_256_1_ * front();
        const eastl::fixed_string_wchar_t_256_1_ * back() const;
        eastl::fixed_string_wchar_t_256_1_ * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const eastl::fixed_string_wchar_t_256_1_ *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::fixed_string_wchar_t_256_1_ *);
        void push_front();
        void push_front(const eastl::fixed_string_wchar_t_256_1_ *);
        void pop_front();
        void push_back();
        void push_back(const eastl::fixed_string_wchar_t_256_1_ *);
        void pop_back();
        void insert(eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____, unsigned int, const eastl::fixed_string_wchar_t_256_1_ *);
        eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____ insert(eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____, const eastl::fixed_string_wchar_t_256_1_ *);
        eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____ erase(eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____, eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____);
        eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____ erase(eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____);
        void remove(const eastl::fixed_string_wchar_t_256_1_ *);
        void reverse();
        void splice(eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____, eastl::list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___ *, eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____, eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____);
        void splice(eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____, eastl::list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___ *, eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____);
        void splice(eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____, eastl::list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___ *);
        void swap(eastl::list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___ *);
        void merge(eastl::list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<eastl::fixed_string_wchar_t_256_1_,eastl::fixed_string_wchar_t_256_1_ const *,eastl::fixed_string_wchar_t_256_1_ const &>);
    protected:
        eastl::ListNode_eastl__fixed_string_wchar_t_256_1___ * DoCreateNode(const eastl::fixed_string_wchar_t_256_1_ *);
        eastl::ListNode_eastl__fixed_string_wchar_t_256_1___ * DoCreateNode();
        void DoAssignValues(unsigned int, const eastl::fixed_string_wchar_t_256_1_ *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const eastl::fixed_string_wchar_t_256_1_ *);
        void DoInsertValue(eastl::ListNodeBase *, const eastl::fixed_string_wchar_t_256_1_ *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___) == 0x1c, "eastl::list_eastl__fixed_string_wchar_t_256_1__eastl__fixed_node_pool_540_16_4_0_1___ size mismatch vs pre-release PDB");
}
