#pragma once
namespace EA { namespace Internet { class FTPDirectoryEntry; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Internet__FTPDirectoryEntry_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_EA__Internet__FTPDirectoryEntry_eastl__allocator_.h"
#include "eastl/ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Interne_22ffecd6.h"
#include "eastl/ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry_const___EA__I_a5ce3ad5.h"
#include "eastl/ListNode_EA__Internet__FTPDirectoryEntry_.h"
// Generated from App1.pdb TPI stream - type_index=0x43dde, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__Internet__FTPDirectoryEntry_eastl__allocator_ : public eastl::ListBase_EA__Internet__FTPDirectoryEntry_eastl__allocator_
    {
    public:
        list_EA__Internet__FTPDirectoryEntry_eastl__allocator_(const eastl::list_EA__Internet__FTPDirectoryEntry_eastl__allocator_ *);
        list_EA__Internet__FTPDirectoryEntry_eastl__allocator_(unsigned int, const EA::Internet::FTPDirectoryEntry *, const eastl::allocator *);
        list_EA__Internet__FTPDirectoryEntry_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__Internet__FTPDirectoryEntry_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry_const___EA__Internet__FTPDirectoryEntry_const___ begin() const;
        eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___ begin();
        eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry_const___EA__Internet__FTPDirectoryEntry_const___ end() const;
        eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry_const___EA__Internet__FTPDirectoryEntry_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry_const___EA__Internet__FTPDirectoryEntry_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___ > rend();
        const EA::Internet::FTPDirectoryEntry * front() const;
        EA::Internet::FTPDirectoryEntry * front();
        const EA::Internet::FTPDirectoryEntry * back() const;
        EA::Internet::FTPDirectoryEntry * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::Internet::FTPDirectoryEntry *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Internet::FTPDirectoryEntry *);
        void push_front();
        void push_front(const EA::Internet::FTPDirectoryEntry *);
        void pop_front();
        void push_back();
        void push_back(const EA::Internet::FTPDirectoryEntry *);
        void pop_back();
        void insert(eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___, unsigned int, const EA::Internet::FTPDirectoryEntry *);
        eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___ insert(eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___, const EA::Internet::FTPDirectoryEntry *);
        eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___ erase(eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___, eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___);
        eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___ erase(eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___);
        void remove(const EA::Internet::FTPDirectoryEntry *);
        void reverse();
        void splice(eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___, eastl::list_EA__Internet__FTPDirectoryEntry_eastl__allocator_ *, eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___, eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___);
        void splice(eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___, eastl::list_EA__Internet__FTPDirectoryEntry_eastl__allocator_ *, eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___);
        void splice(eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry___EA__Internet__FTPDirectoryEntry___, eastl::list_EA__Internet__FTPDirectoryEntry_eastl__allocator_ *);
        void swap(eastl::list_EA__Internet__FTPDirectoryEntry_eastl__allocator_ *);
        void merge(eastl::list_EA__Internet__FTPDirectoryEntry_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_EA__Internet__FTPDirectoryEntry_EA__Internet__FTPDirectoryEntry_const___EA__Internet__FTPDirectoryEntry_const___);
    protected:
        eastl::ListNode_EA__Internet__FTPDirectoryEntry_ * DoCreateNode(const EA::Internet::FTPDirectoryEntry *);
        eastl::ListNode_EA__Internet__FTPDirectoryEntry_ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::Internet::FTPDirectoryEntry *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::Internet::FTPDirectoryEntry *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::Internet::FTPDirectoryEntry *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__Internet__FTPDirectoryEntry_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__Internet__FTPDirectoryEntry_eastl__allocator_) == 0xc, "eastl::list_EA__Internet__FTPDirectoryEntry_eastl__allocator_ size mismatch vs pre-release PDB");
}
