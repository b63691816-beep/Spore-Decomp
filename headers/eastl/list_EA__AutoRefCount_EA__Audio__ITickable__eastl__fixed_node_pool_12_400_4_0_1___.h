#pragma once
namespace EA { class AutoRefCount_EA__Audio__ITickable_; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__AutoRefCount_EA__Audio__ITickable___; }
namespace eastl { class fixed_node_pool_12_400_4_0_1_; }
#include "EA/AutoRefCount_EA__Audio__ITickable_.h"
#include "eastl/ListBase_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___.h"
#include "eastl/ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable__281f2efe.h"
#include "eastl/ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable__d8f2230e.h"
#include "eastl/ListNode_EA__AutoRefCount_EA__Audio__ITickable___.h"
#include "eastl/fixed_node_pool_12_400_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0xb7e0, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___ : public eastl::ListBase_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___
    {
    public:
        list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___(const eastl::list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___ *);
        list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___(unsigned int, const EA::AutoRefCount_EA__Audio__ITickable_ *, const eastl::fixed_node_pool_12_400_4_0_1_ *);
        list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___(unsigned int, const eastl::fixed_node_pool_12_400_4_0_1_ *);
        list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___(const eastl::fixed_node_pool_12_400_4_0_1_ *);
        eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable__const___EA__AutoRefCount_EA__Audio__ITickable__const___ begin() const;
        eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____ begin();
        eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable__const___EA__AutoRefCount_EA__Audio__ITickable__const___ end() const;
        eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable__const___EA__AutoRefCount_EA__Audio__ITickable__const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable__const___EA__AutoRefCount_EA__Audio__ITickable__const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____ > rend();
        const EA::AutoRefCount_EA__Audio__ITickable_ * front() const;
        EA::AutoRefCount_EA__Audio__ITickable_ * front();
        const EA::AutoRefCount_EA__Audio__ITickable_ * back() const;
        EA::AutoRefCount_EA__Audio__ITickable_ * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::AutoRefCount_EA__Audio__ITickable_ *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_EA__Audio__ITickable_ *);
        void push_front();
        void push_front(const EA::AutoRefCount_EA__Audio__ITickable_ *);
        void pop_front();
        void push_back();
        void push_back(const EA::AutoRefCount_EA__Audio__ITickable_ *);
        void pop_back();
        void insert(eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____, unsigned int, const EA::AutoRefCount_EA__Audio__ITickable_ *);
        eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____ insert(eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____, const EA::AutoRefCount_EA__Audio__ITickable_ *);
        eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____ erase(eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____, eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____);
        eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____ erase(eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____);
        void remove(const EA::AutoRefCount_EA__Audio__ITickable_ *);
        void reverse();
        void splice(eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____, eastl::list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___ *, eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____, eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____);
        void splice(eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____, eastl::list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___ *, eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____);
        void splice(eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable____EA__AutoRefCount_EA__Audio__ITickable____, eastl::list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___ *);
        void swap(eastl::list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___ *);
        void merge(eastl::list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_EA__AutoRefCount_EA__Audio__ITickable__EA__AutoRefCount_EA__Audio__ITickable__const___EA__AutoRefCount_EA__Audio__ITickable__const___);
    protected:
        eastl::ListNode_EA__AutoRefCount_EA__Audio__ITickable___ * DoCreateNode(const EA::AutoRefCount_EA__Audio__ITickable_ *);
        eastl::ListNode_EA__AutoRefCount_EA__Audio__ITickable___ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::AutoRefCount_EA__Audio__ITickable_ *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::AutoRefCount_EA__Audio__ITickable_ *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::AutoRefCount_EA__Audio__ITickable_ *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___) == 0x1c, "eastl::list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___ size mismatch vs pre-release PDB");
}
