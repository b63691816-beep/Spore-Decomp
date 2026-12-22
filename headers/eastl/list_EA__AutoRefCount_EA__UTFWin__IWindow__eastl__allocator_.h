#pragma once
namespace EA { class AutoRefCount_EA__UTFWin__IWindow_; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__AutoRefCount_EA__UTFWin__IWindow___; }
namespace eastl { class allocator; }
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "eastl/ListBase_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_.h"
#include "eastl/ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____1a6b2b3e.h"
#include "eastl/ListNode_EA__AutoRefCount_EA__UTFWin__IWindow___.h"
// Generated from App1.pdb TPI stream - type_index=0x278cc, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_ : public eastl::ListBase_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_
    {
    public:
        list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_(const eastl::list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_ *);
        list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_(unsigned int, const EA::AutoRefCount_EA__UTFWin__IWindow_ *, const eastl::allocator *);
        list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____ begin();
        eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____ > rend();
        const EA::AutoRefCount_EA__UTFWin__IWindow_ * front() const;
        EA::AutoRefCount_EA__UTFWin__IWindow_ * front();
        const EA::AutoRefCount_EA__UTFWin__IWindow_ * back() const;
        EA::AutoRefCount_EA__UTFWin__IWindow_ * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::AutoRefCount_EA__UTFWin__IWindow_ *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_EA__UTFWin__IWindow_ *);
        void push_front();
        void push_front(const EA::AutoRefCount_EA__UTFWin__IWindow_ *);
        void pop_front();
        void push_back();
        void push_back(const EA::AutoRefCount_EA__UTFWin__IWindow_ *);
        void pop_back();
        void insert(eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____, unsigned int, const EA::AutoRefCount_EA__UTFWin__IWindow_ *);
        eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____ insert(eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____, const EA::AutoRefCount_EA__UTFWin__IWindow_ *);
        eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____ erase(eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____, eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____);
        eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____ erase(eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____);
        void remove(const EA::AutoRefCount_EA__UTFWin__IWindow_ *);
        void reverse();
        void splice(eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____, eastl::list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_ *, eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____, eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____);
        void splice(eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____, eastl::list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_ *, eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____);
        void splice(eastl::ListIterator_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____EA__AutoRefCount_EA__UTFWin__IWindow____, eastl::list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_ *);
        void swap(eastl::list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_ *);
        void merge(eastl::list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::AutoRefCount_EA__UTFWin__IWindow_,EA::AutoRefCount_EA__UTFWin__IWindow_ const *,EA::AutoRefCount_EA__UTFWin__IWindow_ const &>);
    protected:
        eastl::ListNode_EA__AutoRefCount_EA__UTFWin__IWindow___ * DoCreateNode(const EA::AutoRefCount_EA__UTFWin__IWindow_ *);
        eastl::ListNode_EA__AutoRefCount_EA__UTFWin__IWindow___ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::AutoRefCount_EA__UTFWin__IWindow_ *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::AutoRefCount_EA__UTFWin__IWindow_ *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::AutoRefCount_EA__UTFWin__IWindow_ *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_) == 0xc, "eastl::list_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__allocator_ size mismatch vs pre-release PDB");
}
