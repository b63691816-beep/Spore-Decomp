#pragma once
namespace SP { class cCityIntroAnimInfo; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cCityIntroAnimInfo_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_SP__cCityIntroAnimInfo_eastl__allocator_.h"
#include "eastl/ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___.h"
#include "eastl/ListNode_SP__cCityIntroAnimInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d260, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cCityIntroAnimInfo_eastl__allocator_ : public eastl::ListBase_SP__cCityIntroAnimInfo_eastl__allocator_
    {
    public:
        list_SP__cCityIntroAnimInfo_eastl__allocator_(const eastl::list_SP__cCityIntroAnimInfo_eastl__allocator_ *);
        list_SP__cCityIntroAnimInfo_eastl__allocator_(unsigned int, const SP::cCityIntroAnimInfo *, const eastl::allocator *);
        list_SP__cCityIntroAnimInfo_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_SP__cCityIntroAnimInfo_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___ begin();
        eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___ > rend();
        const SP::cCityIntroAnimInfo * front() const;
        SP::cCityIntroAnimInfo * front();
        const SP::cCityIntroAnimInfo * back() const;
        SP::cCityIntroAnimInfo * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::cCityIntroAnimInfo *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCityIntroAnimInfo *);
        void push_front();
        void push_front(const SP::cCityIntroAnimInfo *);
        void pop_front();
        void push_back();
        void push_back(const SP::cCityIntroAnimInfo *);
        void pop_back();
        void insert(eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___, unsigned int, const SP::cCityIntroAnimInfo *);
        eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___ insert(eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___, const SP::cCityIntroAnimInfo *);
        eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___ erase(eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___, eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___);
        eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___ erase(eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___);
        void remove(const SP::cCityIntroAnimInfo *);
        void reverse();
        void splice(eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___, eastl::list_SP__cCityIntroAnimInfo_eastl__allocator_ *, eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___, eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___);
        void splice(eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___, eastl::list_SP__cCityIntroAnimInfo_eastl__allocator_ *, eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___);
        void splice(eastl::ListIterator_SP__cCityIntroAnimInfo_SP__cCityIntroAnimInfo___SP__cCityIntroAnimInfo___, eastl::list_SP__cCityIntroAnimInfo_eastl__allocator_ *);
        void swap(eastl::list_SP__cCityIntroAnimInfo_eastl__allocator_ *);
        void merge(eastl::list_SP__cCityIntroAnimInfo_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<SP::cCityIntroAnimInfo,SP::cCityIntroAnimInfo const *,SP::cCityIntroAnimInfo const &>);
    protected:
        eastl::ListNode_SP__cCityIntroAnimInfo_ * DoCreateNode(const SP::cCityIntroAnimInfo *);
        eastl::ListNode_SP__cCityIntroAnimInfo_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::cCityIntroAnimInfo *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::cCityIntroAnimInfo *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::cCityIntroAnimInfo *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cCityIntroAnimInfo_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cCityIntroAnimInfo_eastl__allocator_) == 0xc, "eastl::list_SP__cCityIntroAnimInfo_eastl__allocator_ size mismatch vs pre-release PDB");
}
