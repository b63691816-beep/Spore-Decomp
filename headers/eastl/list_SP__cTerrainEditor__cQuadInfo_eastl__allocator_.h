#pragma once
#include "eastl/ListNodeBase.h"
#include "SP/cBrushTextureInfo.h"
#include "SP/cBrushHeightInfo.h"
#include "SP/cTerrainEditor_cQuadInfo.h"
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cTerrainEditor__cQuadInfo_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_SP__cTerrainEditor__cQuadInfo_eastl__allocator_.h"
#include "eastl/ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEdi_8f97bcb5.h"
#include "eastl/ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo_const___SP__cTerr_adc80310.h"
#include "eastl/ListNode_SP__cTerrainEditor__cQuadInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x23ef3, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_ : public eastl::ListBase_SP__cTerrainEditor__cQuadInfo_eastl__allocator_
    {
    public:
        list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_(const eastl::list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_ *);
        list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_(unsigned int, const SP::cTerrainEditor_cQuadInfo *, const eastl::allocator *);
        list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo_const___SP__cTerrainEditor__cQuadInfo_const___ begin() const;
        eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___ begin();
        eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo_const___SP__cTerrainEditor__cQuadInfo_const___ end() const;
        eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo_const___SP__cTerrainEditor__cQuadInfo_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo_const___SP__cTerrainEditor__cQuadInfo_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___ > rend();
        const SP::cTerrainEditor_cQuadInfo * front() const;
        SP::cTerrainEditor_cQuadInfo * front();
        const SP::cTerrainEditor_cQuadInfo * back() const;
        SP::cTerrainEditor_cQuadInfo * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::cTerrainEditor_cQuadInfo *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTerrainEditor_cQuadInfo *);
        void push_front();
        void push_front(const SP::cTerrainEditor_cQuadInfo *);
        void pop_front();
        void push_back();
        void push_back(const SP::cTerrainEditor_cQuadInfo *);
        void pop_back();
        void insert(eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___, unsigned int, const SP::cTerrainEditor_cQuadInfo *);
        eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___ insert(eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___, const SP::cTerrainEditor_cQuadInfo *);
        eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___ erase(eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___, eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___);
        eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___ erase(eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___);
        void remove(const SP::cTerrainEditor_cQuadInfo *);
        void reverse();
        void splice(eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___, eastl::list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_ *, eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___, eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___);
        void splice(eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___, eastl::list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_ *, eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___);
        void splice(eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo___SP__cTerrainEditor__cQuadInfo___, eastl::list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_ *);
        void swap(eastl::list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_ *);
        void merge(eastl::list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_SP__cTerrainEditor__cQuadInfo_SP__cTerrainEditor__cQuadInfo_const___SP__cTerrainEditor__cQuadInfo_const___);
    protected:
        eastl::ListNode_SP__cTerrainEditor__cQuadInfo_ * DoCreateNode(const SP::cTerrainEditor_cQuadInfo *);
        eastl::ListNode_SP__cTerrainEditor__cQuadInfo_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::cTerrainEditor_cQuadInfo *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::cTerrainEditor_cQuadInfo *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::cTerrainEditor_cQuadInfo *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_) == 0xc, "eastl::list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_ size mismatch vs pre-release PDB");
}
