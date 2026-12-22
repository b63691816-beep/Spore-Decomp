#pragma once
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_bool_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_bool_eastl__allocator_.h"
#include "eastl/ListIterator_bool_bool___bool___.h"
#include "eastl/ListNode_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x12f55, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_bool_eastl__allocator_ : public eastl::ListBase_bool_eastl__allocator_
    {
    public:
        list_bool_eastl__allocator_(const eastl::list_bool_eastl__allocator_ *);
        list_bool_eastl__allocator_(unsigned int, const bool8 *, const eastl::allocator *);
        list_bool_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_bool_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_bool_bool___bool___ begin();
        eastl::ListIterator_bool_bool___bool___ end();
        eastl::reverse_iterator<eastl::ListIterator_bool_bool___bool___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_bool_bool___bool___ > rend();
        const bool8 * front() const;
        bool8 * front();
        const bool8 * back() const;
        bool8 * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const bool8 *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const bool8 *);
        void push_front();
        void push_front(const bool8 *);
        void pop_front();
        void push_back();
        void push_back(const bool8 *);
        void pop_back();
        void insert(eastl::ListIterator_bool_bool___bool___, unsigned int, const bool8 *);
        eastl::ListIterator_bool_bool___bool___ insert(eastl::ListIterator_bool_bool___bool___, const bool8 *);
        eastl::ListIterator_bool_bool___bool___ erase(eastl::ListIterator_bool_bool___bool___, eastl::ListIterator_bool_bool___bool___);
        eastl::ListIterator_bool_bool___bool___ erase(eastl::ListIterator_bool_bool___bool___);
        void remove(const bool8 *);
        void reverse();
        void splice(eastl::ListIterator_bool_bool___bool___, eastl::list_bool_eastl__allocator_ *, eastl::ListIterator_bool_bool___bool___, eastl::ListIterator_bool_bool___bool___);
        void splice(eastl::ListIterator_bool_bool___bool___, eastl::list_bool_eastl__allocator_ *, eastl::ListIterator_bool_bool___bool___);
        void splice(eastl::ListIterator_bool_bool___bool___, eastl::list_bool_eastl__allocator_ *);
        void swap(eastl::list_bool_eastl__allocator_ *);
        void merge(eastl::list_bool_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<bool,bool const *,bool const &>);
    protected:
        eastl::ListNode_bool_ * DoCreateNode(const bool8 *);
        eastl::ListNode_bool_ * DoCreateNode();
        void DoAssignValues(unsigned int, const bool8 *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const bool8 *);
        void DoInsertValue(eastl::ListNodeBase *, const bool8 *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_bool_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_bool_eastl__allocator_) == 0xc, "eastl::list_bool_eastl__allocator_ size mismatch vs pre-release PDB");
}
