#pragma once
namespace EA { namespace COM { class AutoRefCount_SP__Pollen__cCookie_; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__COM__AutoRefCount_SP__Pollen__cCookie___; }
namespace eastl { class allocator; }
#include "EA/COM/AutoRefCount_SP__Pollen__cCookie_.h"
#include "eastl/ListBase_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_.h"
#include "eastl/ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen___07133d18.h"
#include "eastl/ListNode_EA__COM__AutoRefCount_SP__Pollen__cCookie___.h"
// Generated from App1.pdb TPI stream - type_index=0x3cef8, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_ : public eastl::ListBase_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_
    {
    public:
        list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_(const eastl::list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_ *);
        list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_(unsigned int, const EA::COM::AutoRefCount_SP__Pollen__cCookie_ *, const eastl::allocator *);
        list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____ begin();
        eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____ > rend();
        const EA::COM::AutoRefCount_SP__Pollen__cCookie_ * front() const;
        EA::COM::AutoRefCount_SP__Pollen__cCookie_ * front();
        const EA::COM::AutoRefCount_SP__Pollen__cCookie_ * back() const;
        EA::COM::AutoRefCount_SP__Pollen__cCookie_ * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::COM::AutoRefCount_SP__Pollen__cCookie_ *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::COM::AutoRefCount_SP__Pollen__cCookie_ *);
        void push_front();
        void push_front(const EA::COM::AutoRefCount_SP__Pollen__cCookie_ *);
        void pop_front();
        void push_back();
        void push_back(const EA::COM::AutoRefCount_SP__Pollen__cCookie_ *);
        void pop_back();
        void insert(eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____, unsigned int, const EA::COM::AutoRefCount_SP__Pollen__cCookie_ *);
        eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____ insert(eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____, const EA::COM::AutoRefCount_SP__Pollen__cCookie_ *);
        eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____ erase(eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____, eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____);
        eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____ erase(eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____);
        void remove(const EA::COM::AutoRefCount_SP__Pollen__cCookie_ *);
        void reverse();
        void splice(eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____, eastl::list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_ *, eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____, eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____);
        void splice(eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____, eastl::list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_ *, eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____);
        void splice(eastl::ListIterator_EA__COM__AutoRefCount_SP__Pollen__cCookie__EA__COM__AutoRefCount_SP__Pollen__cCookie____EA__COM__AutoRefCount_SP__Pollen__cCookie____, eastl::list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_ *);
        void swap(eastl::list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_ *);
        void merge(eastl::list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::COM::AutoRefCount_SP__Pollen__cCookie_,EA::COM::AutoRefCount_SP__Pollen__cCookie_ const *,EA::COM::AutoRefCount_SP__Pollen__cCookie_ const &>);
    protected:
        eastl::ListNode_EA__COM__AutoRefCount_SP__Pollen__cCookie___ * DoCreateNode(const EA::COM::AutoRefCount_SP__Pollen__cCookie_ *);
        eastl::ListNode_EA__COM__AutoRefCount_SP__Pollen__cCookie___ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::COM::AutoRefCount_SP__Pollen__cCookie_ *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::COM::AutoRefCount_SP__Pollen__cCookie_ *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::COM::AutoRefCount_SP__Pollen__cCookie_ *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_) == 0xc, "eastl::list_EA__COM__AutoRefCount_SP__Pollen__cCookie__eastl__allocator_ size mismatch vs pre-release PDB");
}
