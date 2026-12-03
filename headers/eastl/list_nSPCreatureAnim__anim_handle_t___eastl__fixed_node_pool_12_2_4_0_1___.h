#pragma once
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_nSPCreatureAnim__anim_handle_t___; }
namespace eastl { class fixed_node_pool_12_2_4_0_1_; }
#include "eastl/ListBase_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___.h"
#include "eastl/ListNode_nSPCreatureAnim__anim_handle_t___.h"
#include "eastl/fixed_node_pool_12_2_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x335cb, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___ : public eastl::ListBase_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___
    {
    public:
        list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___(const eastl::list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___ *);
        list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___(unsigned int, nSPCreatureAnim::anim_handle_t * *, const eastl::fixed_node_pool_12_2_4_0_1_ *);
        list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___(unsigned int, const eastl::fixed_node_pool_12_2_4_0_1_ *);
        list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___(const eastl::fixed_node_pool_12_2_4_0_1_ *);
        eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * const *,nSPCreatureAnim::anim_handle_t * const &> begin() const;
        eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &> begin();
        eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * const *,nSPCreatureAnim::anim_handle_t * const &> end() const;
        eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &> end();
        eastl::reverse_iterator<eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * const *,nSPCreatureAnim::anim_handle_t * const &> > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &> > rbegin();
        eastl::reverse_iterator<eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * const *,nSPCreatureAnim::anim_handle_t * const &> > rend() const;
        eastl::reverse_iterator<eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &> > rend();
        nSPCreatureAnim::anim_handle_t * * front();
        nSPCreatureAnim::anim_handle_t * * front() const;
        nSPCreatureAnim::anim_handle_t * * back();
        nSPCreatureAnim::anim_handle_t * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, nSPCreatureAnim::anim_handle_t * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, nSPCreatureAnim::anim_handle_t * *);
        void push_front();
        void push_front(nSPCreatureAnim::anim_handle_t * *);
        void pop_front();
        void push_back();
        void push_back(nSPCreatureAnim::anim_handle_t * *);
        void pop_back();
        void insert(eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &>, unsigned int, nSPCreatureAnim::anim_handle_t * *);
        eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &> insert(eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &>, nSPCreatureAnim::anim_handle_t * *);
        eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &> erase(eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &>, eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &>);
        eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &> erase(eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &>);
        void remove(nSPCreatureAnim::anim_handle_t * *);
        void reverse();
        void splice(eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &>, eastl::list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___ *, eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &>, eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &>);
        void splice(eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &>, eastl::list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___ *, eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &>);
        void splice(eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * *,nSPCreatureAnim::anim_handle_t * &>, eastl::list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___ *);
        void swap(eastl::list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___ *);
        void merge(eastl::list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<nSPCreatureAnim::anim_handle_t *,nSPCreatureAnim::anim_handle_t * const *,nSPCreatureAnim::anim_handle_t * const &>);
    protected:
        eastl::ListNode_nSPCreatureAnim__anim_handle_t___ * DoCreateNode(nSPCreatureAnim::anim_handle_t * *);
        eastl::ListNode_nSPCreatureAnim__anim_handle_t___ * DoCreateNode();
        void DoAssignValues(unsigned int, nSPCreatureAnim::anim_handle_t * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, nSPCreatureAnim::anim_handle_t * *);
        void DoInsertValue(eastl::ListNodeBase *, nSPCreatureAnim::anim_handle_t * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___) == 0x1c, "eastl::list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___ size mismatch vs pre-release PDB");
}
