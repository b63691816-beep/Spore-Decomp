#pragma once
namespace EA { namespace Text { class Span; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Text__Span_; }
namespace eastl { class fixed_node_pool_16_16_4_0_1_; }
#include "eastl/ListBase_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___.h"
#include "eastl/ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___.h"
#include "eastl/ListNode_EA__Text__Span_.h"
#include "eastl/fixed_node_pool_16_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x518ec, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___ : public eastl::ListBase_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___
    {
    public:
        list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___(const eastl::list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___ *);
        list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___(unsigned int, const EA::Text::Span *, const eastl::fixed_node_pool_16_16_4_0_1_ *);
        list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___(unsigned int, const eastl::fixed_node_pool_16_16_4_0_1_ *);
        list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___(const eastl::fixed_node_pool_16_16_4_0_1_ *);
        eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___ begin();
        eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___ > rend();
        const EA::Text::Span * front() const;
        EA::Text::Span * front();
        const EA::Text::Span * back() const;
        EA::Text::Span * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::Text::Span *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Text::Span *);
        void push_front();
        void push_front(const EA::Text::Span *);
        void pop_front();
        void push_back();
        void push_back(const EA::Text::Span *);
        void pop_back();
        void insert(eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___, unsigned int, const EA::Text::Span *);
        eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___ insert(eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___, const EA::Text::Span *);
        eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___ erase(eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___, eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___);
        eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___ erase(eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___);
        void remove(const EA::Text::Span *);
        void reverse();
        void splice(eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___, eastl::list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___ *, eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___, eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___);
        void splice(eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___, eastl::list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___ *, eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___);
        void splice(eastl::ListIterator_EA__Text__Span_EA__Text__Span___EA__Text__Span___, eastl::list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___ *);
        void swap(eastl::list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___ *);
        void merge(eastl::list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::Text::Span,EA::Text::Span const *,EA::Text::Span const &>);
    protected:
        eastl::ListNode_EA__Text__Span_ * DoCreateNode(const EA::Text::Span *);
        eastl::ListNode_EA__Text__Span_ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::Text::Span *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::Text::Span *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::Text::Span *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___) == 0x1c, "eastl::list_EA__Text__Span_eastl__fixed_node_pool_16_16_4_0_1___ size mismatch vs pre-release PDB");
}
