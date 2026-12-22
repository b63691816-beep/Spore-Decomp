#pragma once
namespace EA { namespace Callstack { class IAddressRepLookup; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Callstack__IAddressRepLookup___; }
namespace eastl { class allocator; }
#include "eastl/ListBase_EA__Callstack__IAddressRepLookup___eastl__allocator_.h"
#include "eastl/ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__C_962b480c.h"
#include "eastl/ListNode_EA__Callstack__IAddressRepLookup___.h"
// Generated from App1.pdb TPI stream - type_index=0x53f23, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__Callstack__IAddressRepLookup___eastl__allocator_ : public eastl::ListBase_EA__Callstack__IAddressRepLookup___eastl__allocator_
    {
    public:
        list_EA__Callstack__IAddressRepLookup___eastl__allocator_(const eastl::list_EA__Callstack__IAddressRepLookup___eastl__allocator_ *);
        list_EA__Callstack__IAddressRepLookup___eastl__allocator_(unsigned int, EA::Callstack::IAddressRepLookup * *, const eastl::allocator *);
        list_EA__Callstack__IAddressRepLookup___eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__Callstack__IAddressRepLookup___eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____ begin();
        eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____ > rend();
        EA::Callstack::IAddressRepLookup * * front();
        EA::Callstack::IAddressRepLookup * * front() const;
        EA::Callstack::IAddressRepLookup * * back();
        EA::Callstack::IAddressRepLookup * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, EA::Callstack::IAddressRepLookup * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, EA::Callstack::IAddressRepLookup * *);
        void push_front();
        void push_front(EA::Callstack::IAddressRepLookup * *);
        void pop_front();
        void push_back();
        void push_back(EA::Callstack::IAddressRepLookup * *);
        void pop_back();
        void insert(eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____, unsigned int, EA::Callstack::IAddressRepLookup * *);
        eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____ insert(eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____, EA::Callstack::IAddressRepLookup * *);
        eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____ erase(eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____, eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____);
        eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____ erase(eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____);
        void remove(EA::Callstack::IAddressRepLookup * *);
        void reverse();
        void splice(eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____, eastl::list_EA__Callstack__IAddressRepLookup___eastl__allocator_ *, eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____, eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____);
        void splice(eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____, eastl::list_EA__Callstack__IAddressRepLookup___eastl__allocator_ *, eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____);
        void splice(eastl::ListIterator_EA__Callstack__IAddressRepLookup___EA__Callstack__IAddressRepLookup_____EA__Callstack__IAddressRepLookup_____, eastl::list_EA__Callstack__IAddressRepLookup___eastl__allocator_ *);
        void swap(eastl::list_EA__Callstack__IAddressRepLookup___eastl__allocator_ *);
        void merge(eastl::list_EA__Callstack__IAddressRepLookup___eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::Callstack::IAddressRepLookup *,EA::Callstack::IAddressRepLookup * const *,EA::Callstack::IAddressRepLookup * const &>);
    protected:
        eastl::ListNode_EA__Callstack__IAddressRepLookup___ * DoCreateNode(EA::Callstack::IAddressRepLookup * *);
        eastl::ListNode_EA__Callstack__IAddressRepLookup___ * DoCreateNode();
        void DoAssignValues(unsigned int, EA::Callstack::IAddressRepLookup * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, EA::Callstack::IAddressRepLookup * *);
        void DoInsertValue(eastl::ListNodeBase *, EA::Callstack::IAddressRepLookup * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__Callstack__IAddressRepLookup___eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__Callstack__IAddressRepLookup___eastl__allocator_) == 0xc, "eastl::list_EA__Callstack__IAddressRepLookup___eastl__allocator_ size mismatch vs pre-release PDB");
}
