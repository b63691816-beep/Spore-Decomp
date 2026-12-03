#pragma once
namespace EA { class AutoRefCount_EA__IO__IStream_; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__AutoRefCount_EA__IO__IStream___; }
namespace eastl { class allocator; }
#include "EA/AutoRefCount_EA__IO__IStream_.h"
#include "eastl/ListBase_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_.h"
#include "eastl/ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__Aut_5988946b.h"
#include "eastl/ListNode_EA__AutoRefCount_EA__IO__IStream___.h"
// Generated from App1.pdb TPI stream - type_index=0x3e0df, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_ : public eastl::ListBase_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_
    {
    public:
        list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_(const eastl::list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_ *);
        list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_(unsigned int, const EA::AutoRefCount_EA__IO__IStream_ *, const eastl::allocator *);
        list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ begin();
        eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ > rend();
        const EA::AutoRefCount_EA__IO__IStream_ * front() const;
        EA::AutoRefCount_EA__IO__IStream_ * front();
        const EA::AutoRefCount_EA__IO__IStream_ * back() const;
        EA::AutoRefCount_EA__IO__IStream_ * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::AutoRefCount_EA__IO__IStream_ *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_EA__IO__IStream_ *);
        void push_front();
        void push_front(const EA::AutoRefCount_EA__IO__IStream_ *);
        void pop_front();
        void push_back();
        void push_back(const EA::AutoRefCount_EA__IO__IStream_ *);
        void pop_back();
        void insert(eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____, unsigned int, const EA::AutoRefCount_EA__IO__IStream_ *);
        eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ insert(eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____, const EA::AutoRefCount_EA__IO__IStream_ *);
        eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ erase(eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____, eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____);
        eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ erase(eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____);
        void remove(const EA::AutoRefCount_EA__IO__IStream_ *);
        void reverse();
        void splice(eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____, eastl::list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_ *, eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____, eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____);
        void splice(eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____, eastl::list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_ *, eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____);
        void splice(eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____, eastl::list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_ *);
        void swap(eastl::list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_ *);
        void merge(eastl::list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::AutoRefCount_EA__IO__IStream_,EA::AutoRefCount_EA__IO__IStream_ const *,EA::AutoRefCount_EA__IO__IStream_ const &>);
    protected:
        eastl::ListNode_EA__AutoRefCount_EA__IO__IStream___ * DoCreateNode(const EA::AutoRefCount_EA__IO__IStream_ *);
        eastl::ListNode_EA__AutoRefCount_EA__IO__IStream___ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::AutoRefCount_EA__IO__IStream_ *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::AutoRefCount_EA__IO__IStream_ *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::AutoRefCount_EA__IO__IStream_ *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_) == 0xc, "eastl::list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_ size mismatch vs pre-release PDB");
}
