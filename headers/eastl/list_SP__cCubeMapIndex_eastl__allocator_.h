#pragma once
namespace SP { class cCubeMapIndex; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cCubeMapIndex_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_SP__cCubeMapIndex_eastl__allocator_.h"
#include "eastl/ListNode_SP__cCubeMapIndex_.h"
// Generated from App1.pdb TPI stream - type_index=0x29787, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cCubeMapIndex_eastl__allocator_ : public eastl::ListBase_SP__cCubeMapIndex_eastl__allocator_
    {
    public:
        list_SP__cCubeMapIndex_eastl__allocator_(const eastl::list_SP__cCubeMapIndex_eastl__allocator_ *);
        list_SP__cCubeMapIndex_eastl__allocator_(unsigned int, const SP::cCubeMapIndex *, const eastl::allocator *);
        list_SP__cCubeMapIndex_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_SP__cCubeMapIndex_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex const *,SP::cCubeMapIndex const &> begin() const;
        eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &> begin();
        eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex const *,SP::cCubeMapIndex const &> end() const;
        eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &> end();
        eastl::reverse_iterator<eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex const *,SP::cCubeMapIndex const &> > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &> > rbegin();
        eastl::reverse_iterator<eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex const *,SP::cCubeMapIndex const &> > rend() const;
        eastl::reverse_iterator<eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &> > rend();
        const SP::cCubeMapIndex * front() const;
        SP::cCubeMapIndex * front();
        const SP::cCubeMapIndex * back() const;
        SP::cCubeMapIndex * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::cCubeMapIndex *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCubeMapIndex *);
        void push_front();
        void push_front(const SP::cCubeMapIndex *);
        void pop_front();
        void push_back();
        void push_back(const SP::cCubeMapIndex *);
        void pop_back();
        void insert(eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &>, unsigned int, const SP::cCubeMapIndex *);
        eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &> insert(eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &>, const SP::cCubeMapIndex *);
        eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &> erase(eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &>, eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &>);
        eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &> erase(eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &>);
        void remove(const SP::cCubeMapIndex *);
        void reverse();
        void splice(eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &>, eastl::list_SP__cCubeMapIndex_eastl__allocator_ *, eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &>, eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &>);
        void splice(eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &>, eastl::list_SP__cCubeMapIndex_eastl__allocator_ *, eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &>);
        void splice(eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex *,SP::cCubeMapIndex &>, eastl::list_SP__cCubeMapIndex_eastl__allocator_ *);
        void swap(eastl::list_SP__cCubeMapIndex_eastl__allocator_ *);
        void merge(eastl::list_SP__cCubeMapIndex_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<SP::cCubeMapIndex,SP::cCubeMapIndex const *,SP::cCubeMapIndex const &>);
    protected:
        eastl::ListNode_SP__cCubeMapIndex_ * DoCreateNode(const SP::cCubeMapIndex *);
        eastl::ListNode_SP__cCubeMapIndex_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::cCubeMapIndex *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::cCubeMapIndex *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::cCubeMapIndex *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cCubeMapIndex_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cCubeMapIndex_eastl__allocator_) == 0xc, "eastl::list_SP__cCubeMapIndex_eastl__allocator_ size mismatch vs pre-release PDB");
}
