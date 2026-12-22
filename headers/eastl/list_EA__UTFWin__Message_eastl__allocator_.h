#pragma once
namespace EA { namespace UTFWin { class Message; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__UTFWin__Message_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_EA__UTFWin__Message_eastl__allocator_.h"
#include "eastl/ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___.h"
#include "eastl/ListIterator_EA__UTFWin__Message_EA__UTFWin__Message_const___EA__UTFWin__Message_const___.h"
#include "eastl/ListNode_EA__UTFWin__Message_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e0dc, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__UTFWin__Message_eastl__allocator_ : public eastl::ListBase_EA__UTFWin__Message_eastl__allocator_
    {
    public:
        list_EA__UTFWin__Message_eastl__allocator_(const eastl::list_EA__UTFWin__Message_eastl__allocator_ *);
        list_EA__UTFWin__Message_eastl__allocator_(unsigned int, const EA::UTFWin::Message *, const eastl::allocator *);
        list_EA__UTFWin__Message_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__UTFWin__Message_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message_const___EA__UTFWin__Message_const___ begin() const;
        eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___ begin();
        eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message_const___EA__UTFWin__Message_const___ end() const;
        eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message_const___EA__UTFWin__Message_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message_const___EA__UTFWin__Message_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___ > rend();
        const EA::UTFWin::Message * front() const;
        EA::UTFWin::Message * front();
        const EA::UTFWin::Message * back() const;
        EA::UTFWin::Message * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::UTFWin::Message *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::UTFWin::Message *);
        void push_front();
        void push_front(const EA::UTFWin::Message *);
        void pop_front();
        void push_back();
        void push_back(const EA::UTFWin::Message *);
        void pop_back();
        void insert(eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___, unsigned int, const EA::UTFWin::Message *);
        eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___ insert(eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___, const EA::UTFWin::Message *);
        eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___ erase(eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___, eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___);
        eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___ erase(eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___);
        void remove(const EA::UTFWin::Message *);
        void reverse();
        void splice(eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___, eastl::list_EA__UTFWin__Message_eastl__allocator_ *, eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___, eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___);
        void splice(eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___, eastl::list_EA__UTFWin__Message_eastl__allocator_ *, eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___);
        void splice(eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message___EA__UTFWin__Message___, eastl::list_EA__UTFWin__Message_eastl__allocator_ *);
        void swap(eastl::list_EA__UTFWin__Message_eastl__allocator_ *);
        void merge(eastl::list_EA__UTFWin__Message_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_EA__UTFWin__Message_EA__UTFWin__Message_const___EA__UTFWin__Message_const___);
    protected:
        eastl::ListNode_EA__UTFWin__Message_ * DoCreateNode(const EA::UTFWin::Message *);
        eastl::ListNode_EA__UTFWin__Message_ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::UTFWin::Message *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::UTFWin::Message *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::UTFWin::Message *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__UTFWin__Message_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__UTFWin__Message_eastl__allocator_) == 0xc, "eastl::list_EA__UTFWin__Message_eastl__allocator_ size mismatch vs pre-release PDB");
}
