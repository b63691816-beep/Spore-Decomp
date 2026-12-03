#pragma once
namespace EA { namespace Text { class Font; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Text__Font___; }
namespace eastl { class fixed_node_pool_12_4_4_0_1_; }
#include "eastl/ListBase_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___.h"
#include "eastl/ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____.h"
#include "eastl/ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___.h"
#include "eastl/ListNode_EA__Text__Font___.h"
#include "eastl/fixed_node_pool_12_4_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3a982, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___ : public eastl::ListBase_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___
    {
    public:
        list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___(const eastl::list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___ *);
        list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___(unsigned int, EA::Text::Font * *, const eastl::fixed_node_pool_12_4_4_0_1_ *);
        list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___(unsigned int, const eastl::fixed_node_pool_12_4_4_0_1_ *);
        list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___(const eastl::fixed_node_pool_12_4_4_0_1_ *);
        eastl::ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___ begin() const;
        eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ begin();
        eastl::ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___ end() const;
        eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ > rend();
        EA::Text::Font * * front();
        EA::Text::Font * * front() const;
        EA::Text::Font * * back();
        EA::Text::Font * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, EA::Text::Font * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, EA::Text::Font * *);
        void push_front();
        void push_front(EA::Text::Font * *);
        void pop_front();
        void push_back();
        void push_back(EA::Text::Font * *);
        void pop_back();
        void insert(eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____, unsigned int, EA::Text::Font * *);
        eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ insert(eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____, EA::Text::Font * *);
        eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ erase(eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____, eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____);
        eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ erase(eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____);
        void remove(EA::Text::Font * *);
        void reverse();
        void splice(eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____, eastl::list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___ *, eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____, eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____);
        void splice(eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____, eastl::list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___ *, eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____);
        void splice(eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____, eastl::list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___ *);
        void swap(eastl::list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___ *);
        void merge(eastl::list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___);
    protected:
        eastl::ListNode_EA__Text__Font___ * DoCreateNode(EA::Text::Font * *);
        eastl::ListNode_EA__Text__Font___ * DoCreateNode();
        void DoAssignValues(unsigned int, EA::Text::Font * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, EA::Text::Font * *);
        void DoInsertValue(eastl::ListNodeBase *, EA::Text::Font * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___) == 0x1c, "eastl::list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___ size mismatch vs pre-release PDB");
}
