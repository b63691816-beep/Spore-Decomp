#pragma once
namespace EA { class AutoRefCount_SP__cInteraction_; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__AutoRefCount_SP__cInteraction___; }
namespace eastl { class allocator; }
#include "EA/AutoRefCount_SP__cInteraction_.h"
#include "eastl/ListBase_EA__AutoRefCount_SP__cInteraction__eastl__allocator_.h"
#include "eastl/ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__A_437e8d78.h"
#include "eastl/ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction__const___ad90c521.h"
#include "eastl/ListNode_EA__AutoRefCount_SP__cInteraction___.h"
// Generated from App1.pdb TPI stream - type_index=0x202f6, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_ : public eastl::ListBase_EA__AutoRefCount_SP__cInteraction__eastl__allocator_
    {
    public:
        list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_(const eastl::list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_ *);
        list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_(unsigned int, const EA::AutoRefCount_SP__cInteraction_ *, const eastl::allocator *);
        list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction__const___EA__AutoRefCount_SP__cInteraction__const___ begin() const;
        eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____ begin();
        eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction__const___EA__AutoRefCount_SP__cInteraction__const___ end() const;
        eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction__const___EA__AutoRefCount_SP__cInteraction__const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction__const___EA__AutoRefCount_SP__cInteraction__const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____ > rend();
        const EA::AutoRefCount_SP__cInteraction_ * front() const;
        EA::AutoRefCount_SP__cInteraction_ * front();
        const EA::AutoRefCount_SP__cInteraction_ * back() const;
        EA::AutoRefCount_SP__cInteraction_ * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::AutoRefCount_SP__cInteraction_ *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_SP__cInteraction_ *);
        void push_front();
        void push_front(const EA::AutoRefCount_SP__cInteraction_ *);
        void pop_front();
        void push_back();
        void push_back(const EA::AutoRefCount_SP__cInteraction_ *);
        void pop_back();
        void insert(eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____, unsigned int, const EA::AutoRefCount_SP__cInteraction_ *);
        eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____ insert(eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____, const EA::AutoRefCount_SP__cInteraction_ *);
        eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____ erase(eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____, eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____);
        eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____ erase(eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____);
        void remove(const EA::AutoRefCount_SP__cInteraction_ *);
        void reverse();
        void splice(eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____, eastl::list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_ *, eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____, eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____);
        void splice(eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____, eastl::list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_ *, eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____);
        void splice(eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____, eastl::list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_ *);
        void swap(eastl::list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_ *);
        void merge(eastl::list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction__const___EA__AutoRefCount_SP__cInteraction__const___);
    protected:
        eastl::ListNode_EA__AutoRefCount_SP__cInteraction___ * DoCreateNode(const EA::AutoRefCount_SP__cInteraction_ *);
        eastl::ListNode_EA__AutoRefCount_SP__cInteraction___ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::AutoRefCount_SP__cInteraction_ *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::AutoRefCount_SP__cInteraction_ *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::AutoRefCount_SP__cInteraction_ *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_) == 0xc, "eastl::list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_ size mismatch vs pre-release PDB");
}
