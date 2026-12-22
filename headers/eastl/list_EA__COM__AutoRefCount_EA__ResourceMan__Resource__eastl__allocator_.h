#pragma once
namespace EA { namespace COM { class AutoRefCount_EA__ResourceMan__Resource_; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___; }
namespace eastl { class allocator; }
#include "EA/COM/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "eastl/ListBase_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_.h"
#include "eastl/ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__Re_75962040.h"
#include "eastl/ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___.h"
// Generated from App1.pdb TPI stream - type_index=0x2b8bb, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_ : public eastl::ListBase_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_
    {
    public:
        list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_(const eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_ *);
        list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_(unsigned int, const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ *, const eastl::allocator *);
        list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____ begin();
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____ > rend();
        const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ * front() const;
        EA::COM::AutoRefCount_EA__ResourceMan__Resource_ * front();
        const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ * back() const;
        EA::COM::AutoRefCount_EA__ResourceMan__Resource_ * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ *);
        void push_front();
        void push_front(const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ *);
        void pop_front();
        void push_back();
        void push_back(const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ *);
        void pop_back();
        void insert(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____, unsigned int, const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ *);
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____ insert(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____, const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ *);
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____ erase(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____, eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____);
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____ erase(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____);
        void remove(const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ *);
        void reverse();
        void splice(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____, eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_ *, eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____, eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____);
        void splice(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____, eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_ *, eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____);
        void splice(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____, eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_ *);
        void swap(eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_ *);
        void merge(eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::COM::AutoRefCount_EA__ResourceMan__Resource_,EA::COM::AutoRefCount_EA__ResourceMan__Resource_ const *,EA::COM::AutoRefCount_EA__ResourceMan__Resource_ const &>);
    protected:
        eastl::ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___ * DoCreateNode(const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ *);
        eastl::ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::COM::AutoRefCount_EA__ResourceMan__Resource_ *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_) == 0xc, "eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_ size mismatch vs pre-release PDB");
}
