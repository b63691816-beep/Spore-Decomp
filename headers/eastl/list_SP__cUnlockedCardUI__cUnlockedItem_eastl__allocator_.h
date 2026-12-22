#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/cUnlockedCardUI_cUnlockedItem.h"
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cUnlockedCardUI__cUnlockedItem_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_.h"
#include "eastl/ListNode_SP__cUnlockedCardUI__cUnlockedItem_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b3e6, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_ : public eastl::ListBase_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_
    {
    public:
        list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_(const eastl::list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_ *);
        list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_(unsigned int, const SP::cUnlockedCardUI_cUnlockedItem *, const eastl::allocator *);
        list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem const *,SP::cUnlockedCardUI_cUnlockedItem const &> begin() const;
        eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &> begin();
        eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem const *,SP::cUnlockedCardUI_cUnlockedItem const &> end() const;
        eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &> end();
        eastl::reverse_iterator<eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem const *,SP::cUnlockedCardUI_cUnlockedItem const &> > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &> > rbegin();
        eastl::reverse_iterator<eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem const *,SP::cUnlockedCardUI_cUnlockedItem const &> > rend() const;
        eastl::reverse_iterator<eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &> > rend();
        const SP::cUnlockedCardUI_cUnlockedItem * front() const;
        SP::cUnlockedCardUI_cUnlockedItem * front();
        const SP::cUnlockedCardUI_cUnlockedItem * back() const;
        SP::cUnlockedCardUI_cUnlockedItem * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::cUnlockedCardUI_cUnlockedItem *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cUnlockedCardUI_cUnlockedItem *);
        void push_front();
        void push_front(const SP::cUnlockedCardUI_cUnlockedItem *);
        void pop_front();
        void push_back();
        void push_back(const SP::cUnlockedCardUI_cUnlockedItem *);
        void pop_back();
        void insert(eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &>, unsigned int, const SP::cUnlockedCardUI_cUnlockedItem *);
        eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &> insert(eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &>, const SP::cUnlockedCardUI_cUnlockedItem *);
        eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &> erase(eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &>, eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &>);
        eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &> erase(eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &>);
        void remove(const SP::cUnlockedCardUI_cUnlockedItem *);
        void reverse();
        void splice(eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &>, eastl::list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_ *, eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &>, eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &>);
        void splice(eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &>, eastl::list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_ *, eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &>);
        void splice(eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem *,SP::cUnlockedCardUI_cUnlockedItem &>, eastl::list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_ *);
        void swap(eastl::list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_ *);
        void merge(eastl::list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<SP::cUnlockedCardUI_cUnlockedItem,SP::cUnlockedCardUI_cUnlockedItem const *,SP::cUnlockedCardUI_cUnlockedItem const &>);
    protected:
        eastl::ListNode_SP__cUnlockedCardUI__cUnlockedItem_ * DoCreateNode(const SP::cUnlockedCardUI_cUnlockedItem *);
        eastl::ListNode_SP__cUnlockedCardUI__cUnlockedItem_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::cUnlockedCardUI_cUnlockedItem *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::cUnlockedCardUI_cUnlockedItem *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::cUnlockedCardUI_cUnlockedItem *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_) == 0xc, "eastl::list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_ size mismatch vs pre-release PDB");
}
