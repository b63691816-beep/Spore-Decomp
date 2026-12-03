#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__UTFWin__IWindow___; }
namespace eastl { class fixed_node_pool_12_128_4_0_1_; }
#include "eastl/ListBase_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___.h"
#include "eastl/ListNode_EA__UTFWin__IWindow___.h"
#include "eastl/fixed_node_pool_12_128_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e235, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___ : public eastl::ListBase_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___
    {
    public:
        list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___(const eastl::list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___ *);
        list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___(unsigned int, EA::UTFWin::IWindow * *, const eastl::fixed_node_pool_12_128_4_0_1_ *);
        list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___(unsigned int, const eastl::fixed_node_pool_12_128_4_0_1_ *);
        list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___(const eastl::fixed_node_pool_12_128_4_0_1_ *);
        eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * const *,EA::UTFWin::IWindow * const &> begin() const;
        eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &> begin();
        eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * const *,EA::UTFWin::IWindow * const &> end() const;
        eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &> end();
        eastl::reverse_iterator<eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * const *,EA::UTFWin::IWindow * const &> > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &> > rbegin();
        eastl::reverse_iterator<eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * const *,EA::UTFWin::IWindow * const &> > rend() const;
        eastl::reverse_iterator<eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &> > rend();
        EA::UTFWin::IWindow * * front();
        EA::UTFWin::IWindow * * front() const;
        EA::UTFWin::IWindow * * back();
        EA::UTFWin::IWindow * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, EA::UTFWin::IWindow * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, EA::UTFWin::IWindow * *);
        void push_front();
        void push_front(EA::UTFWin::IWindow * *);
        void pop_front();
        void push_back();
        void push_back(EA::UTFWin::IWindow * *);
        void pop_back();
        void insert(eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &>, unsigned int, EA::UTFWin::IWindow * *);
        eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &> insert(eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &>, EA::UTFWin::IWindow * *);
        eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &> erase(eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &>, eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &>);
        eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &> erase(eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &>);
        void remove(EA::UTFWin::IWindow * *);
        void reverse();
        void splice(eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &>, eastl::list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___ *, eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &>, eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &>);
        void splice(eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &>, eastl::list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___ *, eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &>);
        void splice(eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * *,EA::UTFWin::IWindow * &>, eastl::list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___ *);
        void swap(eastl::list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___ *);
        void merge(eastl::list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::UTFWin::IWindow *,EA::UTFWin::IWindow * const *,EA::UTFWin::IWindow * const &>);
    protected:
        eastl::ListNode_EA__UTFWin__IWindow___ * DoCreateNode(EA::UTFWin::IWindow * *);
        eastl::ListNode_EA__UTFWin__IWindow___ * DoCreateNode();
        void DoAssignValues(unsigned int, EA::UTFWin::IWindow * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, EA::UTFWin::IWindow * *);
        void DoInsertValue(eastl::ListNodeBase *, EA::UTFWin::IWindow * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___) == 0x1c, "eastl::list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___ size mismatch vs pre-release PDB");
}
