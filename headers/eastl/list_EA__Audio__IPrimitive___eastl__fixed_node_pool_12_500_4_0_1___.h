#pragma once
namespace EA { namespace Audio { class IPrimitive; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Audio__IPrimitive___; }
namespace eastl { class fixed_node_pool_12_500_4_0_1_; }
#include "eastl/ListBase_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___.h"
#include "eastl/ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____.h"
#include "eastl/ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive___const___EA__Audio__IPrimitive_fe682a19.h"
#include "eastl/ListNode_EA__Audio__IPrimitive___.h"
#include "eastl/fixed_node_pool_12_500_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0xb8d0, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___ : public eastl::ListBase_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___
    {
    public:
        list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___(const eastl::list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___ *);
        list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___(unsigned int, EA::Audio::IPrimitive * *, const eastl::fixed_node_pool_12_500_4_0_1_ *);
        list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___(unsigned int, const eastl::fixed_node_pool_12_500_4_0_1_ *);
        list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___(const eastl::fixed_node_pool_12_500_4_0_1_ *);
        eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive___const___EA__Audio__IPrimitive___const___ begin() const;
        eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____ begin();
        eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive___const___EA__Audio__IPrimitive___const___ end() const;
        eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive___const___EA__Audio__IPrimitive___const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive___const___EA__Audio__IPrimitive___const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____ > rend();
        EA::Audio::IPrimitive * * front();
        EA::Audio::IPrimitive * * front() const;
        EA::Audio::IPrimitive * * back();
        EA::Audio::IPrimitive * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, EA::Audio::IPrimitive * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, EA::Audio::IPrimitive * *);
        void push_front();
        void push_front(EA::Audio::IPrimitive * *);
        void pop_front();
        void push_back();
        void push_back(EA::Audio::IPrimitive * *);
        void pop_back();
        void insert(eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____, unsigned int, EA::Audio::IPrimitive * *);
        eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____ insert(eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____, EA::Audio::IPrimitive * *);
        eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____ erase(eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____, eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____);
        eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____ erase(eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____);
        void remove(EA::Audio::IPrimitive * *);
        void reverse();
        void splice(eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____, eastl::list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___ *, eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____, eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____);
        void splice(eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____, eastl::list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___ *, eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____);
        void splice(eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____, eastl::list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___ *);
        void swap(eastl::list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___ *);
        void merge(eastl::list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive___const___EA__Audio__IPrimitive___const___);
    protected:
        eastl::ListNode_EA__Audio__IPrimitive___ * DoCreateNode(EA::Audio::IPrimitive * *);
        eastl::ListNode_EA__Audio__IPrimitive___ * DoCreateNode();
        void DoAssignValues(unsigned int, EA::Audio::IPrimitive * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, EA::Audio::IPrimitive * *);
        void DoInsertValue(eastl::ListNodeBase *, EA::Audio::IPrimitive * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___) == 0x1c, "eastl::list_EA__Audio__IPrimitive___eastl__fixed_node_pool_12_500_4_0_1___ size mismatch vs pre-release PDB");
}
