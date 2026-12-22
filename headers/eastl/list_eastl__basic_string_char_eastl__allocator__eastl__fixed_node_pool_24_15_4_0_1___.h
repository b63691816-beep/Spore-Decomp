#pragma once
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_eastl__basic_string_char_eastl__allocator___; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class fixed_node_pool_24_15_4_0_1_; }
#include "eastl/ListBase_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___.h"
#include "eastl/ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__al_a08e0429.h"
#include "eastl/ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__al_d9c825c3.h"
#include "eastl/ListNode_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/fixed_node_pool_24_15_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0xbd0c, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___ : public eastl::ListBase_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___
    {
    public:
        list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___(const eastl::list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___ *);
        list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___(unsigned int, const eastl::basic_string_char_eastl__allocator_ *, const eastl::fixed_node_pool_24_15_4_0_1_ *);
        list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___(unsigned int, const eastl::fixed_node_pool_24_15_4_0_1_ *);
        list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___(const eastl::fixed_node_pool_24_15_4_0_1_ *);
        eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ begin() const;
        eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____ begin();
        eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ end() const;
        eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____ end();
        eastl::reverse_iterator<eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____ > rend();
        const eastl::basic_string_char_eastl__allocator_ * front() const;
        eastl::basic_string_char_eastl__allocator_ * front();
        const eastl::basic_string_char_eastl__allocator_ * back() const;
        eastl::basic_string_char_eastl__allocator_ * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        void push_front();
        void push_front(const eastl::basic_string_char_eastl__allocator_ *);
        void pop_front();
        void push_back();
        void push_back(const eastl::basic_string_char_eastl__allocator_ *);
        void pop_back();
        void insert(eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____, unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____ insert(eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____, const eastl::basic_string_char_eastl__allocator_ *);
        eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____ erase(eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____, eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____);
        eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____ erase(eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____);
        void remove(const eastl::basic_string_char_eastl__allocator_ *);
        void reverse();
        void splice(eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____, eastl::list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___ *, eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____, eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____);
        void splice(eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____, eastl::list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___ *, eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____);
        void splice(eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__basic_string_char_eastl__allocator____, eastl::list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___ *);
        void swap(eastl::list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___ *);
        void merge(eastl::list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__const___eastl__basic_string_char_eastl__allocator__const___);
    protected:
        eastl::ListNode_eastl__basic_string_char_eastl__allocator___ * DoCreateNode(const eastl::basic_string_char_eastl__allocator_ *);
        eastl::ListNode_eastl__basic_string_char_eastl__allocator___ * DoCreateNode();
        void DoAssignValues(unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        void DoInsertValue(eastl::ListNodeBase *, const eastl::basic_string_char_eastl__allocator_ *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___) == 0x1c, "eastl::list_eastl__basic_string_char_eastl__allocator__eastl__fixed_node_pool_24_15_4_0_1___ size mismatch vs pre-release PDB");
}
