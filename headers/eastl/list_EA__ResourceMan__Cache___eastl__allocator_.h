#pragma once
namespace EA { namespace ResourceMan { class Cache; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__ResourceMan__Cache___; }
namespace eastl { class allocator; }
#include "eastl/ListBase_EA__ResourceMan__Cache___eastl__allocator_.h"
#include "eastl/ListNode_EA__ResourceMan__Cache___.h"
// Generated from App1.pdb TPI stream - type_index=0x525ce, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__ResourceMan__Cache___eastl__allocator_ : public eastl::ListBase_EA__ResourceMan__Cache___eastl__allocator_
    {
    public:
        list_EA__ResourceMan__Cache___eastl__allocator_(const eastl::list_EA__ResourceMan__Cache___eastl__allocator_ *);
        list_EA__ResourceMan__Cache___eastl__allocator_(unsigned int, EA::ResourceMan::Cache * *, const eastl::allocator *);
        list_EA__ResourceMan__Cache___eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__ResourceMan__Cache___eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * const *,EA::ResourceMan::Cache * const &> begin() const;
        eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &> begin();
        eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * const *,EA::ResourceMan::Cache * const &> end() const;
        eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &> end();
        eastl::reverse_iterator<eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * const *,EA::ResourceMan::Cache * const &> > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &> > rbegin();
        eastl::reverse_iterator<eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * const *,EA::ResourceMan::Cache * const &> > rend() const;
        eastl::reverse_iterator<eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &> > rend();
        EA::ResourceMan::Cache * * front();
        EA::ResourceMan::Cache * * front() const;
        EA::ResourceMan::Cache * * back();
        EA::ResourceMan::Cache * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, EA::ResourceMan::Cache * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, EA::ResourceMan::Cache * *);
        void push_front();
        void push_front(EA::ResourceMan::Cache * *);
        void pop_front();
        void push_back();
        void push_back(EA::ResourceMan::Cache * *);
        void pop_back();
        void insert(eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &>, unsigned int, EA::ResourceMan::Cache * *);
        eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &> insert(eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &>, EA::ResourceMan::Cache * *);
        eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &> erase(eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &>, eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &>);
        eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &> erase(eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &>);
        void remove(EA::ResourceMan::Cache * *);
        void reverse();
        void splice(eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &>, eastl::list_EA__ResourceMan__Cache___eastl__allocator_ *, eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &>, eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &>);
        void splice(eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &>, eastl::list_EA__ResourceMan__Cache___eastl__allocator_ *, eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &>);
        void splice(eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * *,EA::ResourceMan::Cache * &>, eastl::list_EA__ResourceMan__Cache___eastl__allocator_ *);
        void swap(eastl::list_EA__ResourceMan__Cache___eastl__allocator_ *);
        void merge(eastl::list_EA__ResourceMan__Cache___eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::ResourceMan::Cache *,EA::ResourceMan::Cache * const *,EA::ResourceMan::Cache * const &>);
    protected:
        eastl::ListNode_EA__ResourceMan__Cache___ * DoCreateNode(EA::ResourceMan::Cache * *);
        eastl::ListNode_EA__ResourceMan__Cache___ * DoCreateNode();
        void DoAssignValues(unsigned int, EA::ResourceMan::Cache * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, EA::ResourceMan::Cache * *);
        void DoInsertValue(eastl::ListNodeBase *, EA::ResourceMan::Cache * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__ResourceMan__Cache___eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__ResourceMan__Cache___eastl__allocator_) == 0xc, "eastl::list_EA__ResourceMan__Cache___eastl__allocator_ size mismatch vs pre-release PDB");
}
