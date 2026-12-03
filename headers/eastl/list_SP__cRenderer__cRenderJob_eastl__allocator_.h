#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cRenderJobInfo.h"
#include "SP/cRenderer_cRenderJob.h"
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cRenderer__cRenderJob_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_SP__cRenderer__cRenderJob_eastl__allocator_.h"
#include "eastl/ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___.h"
#include "eastl/ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cR_193095a0.h"
#include "eastl/ListNode_SP__cRenderer__cRenderJob_.h"
// Generated from App1.pdb TPI stream - type_index=0x49c47, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cRenderer__cRenderJob_eastl__allocator_ : public eastl::ListBase_SP__cRenderer__cRenderJob_eastl__allocator_
    {
    public:
        list_SP__cRenderer__cRenderJob_eastl__allocator_(const eastl::list_SP__cRenderer__cRenderJob_eastl__allocator_ *);
        list_SP__cRenderer__cRenderJob_eastl__allocator_(unsigned int, const SP::cRenderer_cRenderJob *, const eastl::allocator *);
        list_SP__cRenderer__cRenderJob_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_SP__cRenderer__cRenderJob_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___ begin() const;
        eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___ begin();
        eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___ end() const;
        eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___ > rend();
        const SP::cRenderer_cRenderJob * front() const;
        SP::cRenderer_cRenderJob * front();
        const SP::cRenderer_cRenderJob * back() const;
        SP::cRenderer_cRenderJob * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::cRenderer_cRenderJob *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cRenderer_cRenderJob *);
        void push_front();
        void push_front(const SP::cRenderer_cRenderJob *);
        void pop_front();
        void push_back();
        void push_back(const SP::cRenderer_cRenderJob *);
        void pop_back();
        void insert(eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___, unsigned int, const SP::cRenderer_cRenderJob *);
        eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___ insert(eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___, const SP::cRenderer_cRenderJob *);
        eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___ erase(eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___, eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___);
        eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___ erase(eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___);
        void remove(const SP::cRenderer_cRenderJob *);
        void reverse();
        void splice(eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___, eastl::list_SP__cRenderer__cRenderJob_eastl__allocator_ *, eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___, eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___);
        void splice(eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___, eastl::list_SP__cRenderer__cRenderJob_eastl__allocator_ *, eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___);
        void splice(eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob___SP__cRenderer__cRenderJob___, eastl::list_SP__cRenderer__cRenderJob_eastl__allocator_ *);
        void swap(eastl::list_SP__cRenderer__cRenderJob_eastl__allocator_ *);
        void merge(eastl::list_SP__cRenderer__cRenderJob_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_SP__cRenderer__cRenderJob_SP__cRenderer__cRenderJob_const___SP__cRenderer__cRenderJob_const___);
    protected:
        eastl::ListNode_SP__cRenderer__cRenderJob_ * DoCreateNode(const SP::cRenderer_cRenderJob *);
        eastl::ListNode_SP__cRenderer__cRenderJob_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::cRenderer_cRenderJob *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::cRenderer_cRenderJob *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::cRenderer_cRenderJob *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cRenderer__cRenderJob_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cRenderer__cRenderJob_eastl__allocator_) == 0xc, "eastl::list_SP__cRenderer__cRenderJob_eastl__allocator_ size mismatch vs pre-release PDB");
}
