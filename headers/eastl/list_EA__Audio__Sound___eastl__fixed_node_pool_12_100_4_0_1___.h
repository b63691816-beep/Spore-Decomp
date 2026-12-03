#pragma once
namespace EA { namespace Audio { class Sound; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Audio__Sound___; }
namespace eastl { class fixed_node_pool_12_100_4_0_1_; }
#include "eastl/ListBase_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___.h"
#include "eastl/ListNode_EA__Audio__Sound___.h"
#include "eastl/fixed_node_pool_12_100_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0xb867, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___ : public eastl::ListBase_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___
    {
    public:
        list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___(const eastl::list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___ *);
        list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___(unsigned int, EA::Audio::Sound * *, const eastl::fixed_node_pool_12_100_4_0_1_ *);
        list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___(unsigned int, const eastl::fixed_node_pool_12_100_4_0_1_ *);
        list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___(const eastl::fixed_node_pool_12_100_4_0_1_ *);
        eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * const *,EA::Audio::Sound * const &> begin() const;
        eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &> begin();
        eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * const *,EA::Audio::Sound * const &> end() const;
        eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &> end();
        eastl::reverse_iterator<eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * const *,EA::Audio::Sound * const &> > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &> > rbegin();
        eastl::reverse_iterator<eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * const *,EA::Audio::Sound * const &> > rend() const;
        eastl::reverse_iterator<eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &> > rend();
        EA::Audio::Sound * * front();
        EA::Audio::Sound * * front() const;
        EA::Audio::Sound * * back();
        EA::Audio::Sound * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, EA::Audio::Sound * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, EA::Audio::Sound * *);
        void push_front();
        void push_front(EA::Audio::Sound * *);
        void pop_front();
        void push_back();
        void push_back(EA::Audio::Sound * *);
        void pop_back();
        void insert(eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &>, unsigned int, EA::Audio::Sound * *);
        eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &> insert(eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &>, EA::Audio::Sound * *);
        eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &> erase(eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &>, eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &>);
        eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &> erase(eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &>);
        void remove(EA::Audio::Sound * *);
        void reverse();
        void splice(eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &>, eastl::list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___ *, eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &>, eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &>);
        void splice(eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &>, eastl::list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___ *, eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &>);
        void splice(eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * *,EA::Audio::Sound * &>, eastl::list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___ *);
        void swap(eastl::list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___ *);
        void merge(eastl::list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::Audio::Sound *,EA::Audio::Sound * const *,EA::Audio::Sound * const &>);
    protected:
        eastl::ListNode_EA__Audio__Sound___ * DoCreateNode(EA::Audio::Sound * *);
        eastl::ListNode_EA__Audio__Sound___ * DoCreateNode();
        void DoAssignValues(unsigned int, EA::Audio::Sound * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, EA::Audio::Sound * *);
        void DoInsertValue(eastl::ListNodeBase *, EA::Audio::Sound * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___) == 0x1c, "eastl::list_EA__Audio__Sound___eastl__fixed_node_pool_12_100_4_0_1___ size mismatch vs pre-release PDB");
}
