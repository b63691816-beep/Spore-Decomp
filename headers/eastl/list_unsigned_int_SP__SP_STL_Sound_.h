#pragma once
namespace SP { class SP_STL_Sound; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_unsigned_int_; }
#include "eastl/ListBase_unsigned_int_SP__SP_STL_Sound_.h"
#include "eastl/ListIterator_unsigned_int_unsigned_int___unsigned_int___.h"
#include "eastl/ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___.h"
#include "eastl/ListNode_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x93db, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_unsigned_int_SP__SP_STL_Sound_ : public eastl::ListBase_unsigned_int_SP__SP_STL_Sound_
    {
    public:
        list_unsigned_int_SP__SP_STL_Sound_(const eastl::list_unsigned_int_SP__SP_STL_Sound_ *);
        list_unsigned_int_SP__SP_STL_Sound_(unsigned int, const unsigned int *, const SP::SP_STL_Sound *);
        list_unsigned_int_SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        list_unsigned_int_SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ begin() const;
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ begin();
        eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ end() const;
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ end();
        eastl::reverse_iterator<eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ > rend();
        const unsigned int * front() const;
        unsigned int * front();
        const unsigned int * back() const;
        unsigned int * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const unsigned int *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const unsigned int *);
        void push_front();
        void push_front(const unsigned int *);
        void pop_front();
        void push_back();
        void push_back(const unsigned int *);
        void pop_back();
        void insert(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, unsigned int, const unsigned int *);
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ insert(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, const unsigned int *);
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ erase(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___);
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ erase(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___);
        void remove(const unsigned int *);
        void reverse();
        void splice(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::list_unsigned_int_SP__SP_STL_Sound_ *, eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___);
        void splice(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::list_unsigned_int_SP__SP_STL_Sound_ *, eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___);
        void splice(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::list_unsigned_int_SP__SP_STL_Sound_ *);
        void swap(eastl::list_unsigned_int_SP__SP_STL_Sound_ *);
        void merge(eastl::list_unsigned_int_SP__SP_STL_Sound_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___);
    protected:
        eastl::ListNode_unsigned_int_ * DoCreateNode(const unsigned int *);
        eastl::ListNode_unsigned_int_ * DoCreateNode();
        void DoAssignValues(unsigned int, const unsigned int *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const unsigned int *);
        void DoInsertValue(eastl::ListNodeBase *, const unsigned int *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_unsigned_int_SP__SP_STL_Sound_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_unsigned_int_SP__SP_STL_Sound_) == 0xc, "eastl::list_unsigned_int_SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}
