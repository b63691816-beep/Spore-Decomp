#pragma once
namespace EA { class AutoRefCount_cSPUICursorStrategy_; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__AutoRefCount_cSPUICursorStrategy___; }
namespace eastl { class allocator; }
#include "EA/AutoRefCount_cSPUICursorStrategy_.h"
#include "eastl/ListBase_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_.h"
#include "eastl/ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____15e3f989.h"
#include "eastl/ListNode_EA__AutoRefCount_cSPUICursorStrategy___.h"
// Generated from App1.pdb TPI stream - type_index=0x1a7ab, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_ : public eastl::ListBase_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_
    {
    public:
        list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_(const eastl::list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_ *);
        list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_(unsigned int, const EA::AutoRefCount_cSPUICursorStrategy_ *, const eastl::allocator *);
        list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____ begin();
        eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____ > rend();
        const EA::AutoRefCount_cSPUICursorStrategy_ * front() const;
        EA::AutoRefCount_cSPUICursorStrategy_ * front();
        const EA::AutoRefCount_cSPUICursorStrategy_ * back() const;
        EA::AutoRefCount_cSPUICursorStrategy_ * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::AutoRefCount_cSPUICursorStrategy_ *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_cSPUICursorStrategy_ *);
        void push_front();
        void push_front(const EA::AutoRefCount_cSPUICursorStrategy_ *);
        void pop_front();
        void push_back();
        void push_back(const EA::AutoRefCount_cSPUICursorStrategy_ *);
        void pop_back();
        void insert(eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____, unsigned int, const EA::AutoRefCount_cSPUICursorStrategy_ *);
        eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____ insert(eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____, const EA::AutoRefCount_cSPUICursorStrategy_ *);
        eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____ erase(eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____, eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____);
        eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____ erase(eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____);
        void remove(const EA::AutoRefCount_cSPUICursorStrategy_ *);
        void reverse();
        void splice(eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____, eastl::list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_ *, eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____, eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____);
        void splice(eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____, eastl::list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_ *, eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____);
        void splice(eastl::ListIterator_EA__AutoRefCount_cSPUICursorStrategy__EA__AutoRefCount_cSPUICursorStrategy____EA__AutoRefCount_cSPUICursorStrategy____, eastl::list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_ *);
        void swap(eastl::list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_ *);
        void merge(eastl::list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::AutoRefCount_cSPUICursorStrategy_,EA::AutoRefCount_cSPUICursorStrategy_ const *,EA::AutoRefCount_cSPUICursorStrategy_ const &>);
    protected:
        eastl::ListNode_EA__AutoRefCount_cSPUICursorStrategy___ * DoCreateNode(const EA::AutoRefCount_cSPUICursorStrategy_ *);
        eastl::ListNode_EA__AutoRefCount_cSPUICursorStrategy___ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::AutoRefCount_cSPUICursorStrategy_ *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::AutoRefCount_cSPUICursorStrategy_ *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::AutoRefCount_cSPUICursorStrategy_ *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_) == 0xc, "eastl::list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_ size mismatch vs pre-release PDB");
}
