#pragma once
#include "EA/UnitTest/TestSuite_TestInfo.h"
#include "SP/cTestSystem_cRunningTestInfo.h"
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cTestSystem__cRunningTestInfo_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_SP__cTestSystem__cRunningTestInfo_eastl__allocator_.h"
#include "eastl/ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTe_3dbda041.h"
#include "eastl/ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo_const___S_c8b3e5f3.h"
#include "eastl/ListNode_SP__cTestSystem__cRunningTestInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a140, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_ : public eastl::ListBase_SP__cTestSystem__cRunningTestInfo_eastl__allocator_
    {
    public:
        list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_(const eastl::list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_ *);
        list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_(unsigned int, const SP::cTestSystem_cRunningTestInfo *, const eastl::allocator *);
        list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo_const___SP__cTestSystem__cRunningTestInfo_const___ begin() const;
        eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___ begin();
        eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo_const___SP__cTestSystem__cRunningTestInfo_const___ end() const;
        eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo_const___SP__cTestSystem__cRunningTestInfo_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo_const___SP__cTestSystem__cRunningTestInfo_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___ > rend();
        const SP::cTestSystem_cRunningTestInfo * front() const;
        SP::cTestSystem_cRunningTestInfo * front();
        const SP::cTestSystem_cRunningTestInfo * back() const;
        SP::cTestSystem_cRunningTestInfo * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::cTestSystem_cRunningTestInfo *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTestSystem_cRunningTestInfo *);
        void push_front();
        void push_front(const SP::cTestSystem_cRunningTestInfo *);
        void pop_front();
        void push_back();
        void push_back(const SP::cTestSystem_cRunningTestInfo *);
        void pop_back();
        void insert(eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___, unsigned int, const SP::cTestSystem_cRunningTestInfo *);
        eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___ insert(eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___, const SP::cTestSystem_cRunningTestInfo *);
        eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___ erase(eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___, eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___);
        eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___ erase(eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___);
        void remove(const SP::cTestSystem_cRunningTestInfo *);
        void reverse();
        void splice(eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___, eastl::list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_ *, eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___, eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___);
        void splice(eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___, eastl::list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_ *, eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___);
        void splice(eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo___SP__cTestSystem__cRunningTestInfo___, eastl::list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_ *);
        void swap(eastl::list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_ *);
        void merge(eastl::list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_SP__cTestSystem__cRunningTestInfo_SP__cTestSystem__cRunningTestInfo_const___SP__cTestSystem__cRunningTestInfo_const___);
    protected:
        eastl::ListNode_SP__cTestSystem__cRunningTestInfo_ * DoCreateNode(const SP::cTestSystem_cRunningTestInfo *);
        eastl::ListNode_SP__cTestSystem__cRunningTestInfo_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::cTestSystem_cRunningTestInfo *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::cTestSystem_cRunningTestInfo *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::cTestSystem_cRunningTestInfo *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_) == 0xc, "eastl::list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_ size mismatch vs pre-release PDB");
}
