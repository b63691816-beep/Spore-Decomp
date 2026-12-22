#pragma once
namespace EA { namespace COM { class IUnknown32; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__COM__IUnknown32___; }
namespace eastl { class allocator; }
#include "eastl/ListBase_EA__COM__IUnknown32___eastl__allocator_.h"
#include "eastl/ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____.h"
#include "eastl/ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___.h"
#include "eastl/ListNode_EA__COM__IUnknown32___.h"
// Generated from App1.pdb TPI stream - type_index=0x3128c, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__COM__IUnknown32___eastl__allocator_ : public eastl::ListBase_EA__COM__IUnknown32___eastl__allocator_
    {
    public:
        list_EA__COM__IUnknown32___eastl__allocator_(const eastl::list_EA__COM__IUnknown32___eastl__allocator_ *);
        list_EA__COM__IUnknown32___eastl__allocator_(unsigned int, EA::COM::IUnknown32 * *, const eastl::allocator *);
        list_EA__COM__IUnknown32___eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__COM__IUnknown32___eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___ begin() const;
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ begin();
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___ end() const;
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ > rend();
        EA::COM::IUnknown32 * * front();
        EA::COM::IUnknown32 * * front() const;
        EA::COM::IUnknown32 * * back();
        EA::COM::IUnknown32 * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, EA::COM::IUnknown32 * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, EA::COM::IUnknown32 * *);
        void push_front();
        void push_front(EA::COM::IUnknown32 * *);
        void pop_front();
        void push_back();
        void push_back(EA::COM::IUnknown32 * *);
        void pop_back();
        void insert(eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____, unsigned int, EA::COM::IUnknown32 * *);
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ insert(eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____, EA::COM::IUnknown32 * *);
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ erase(eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____, eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____);
        eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____ erase(eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____);
        void remove(EA::COM::IUnknown32 * *);
        void reverse();
        void splice(eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____, eastl::list_EA__COM__IUnknown32___eastl__allocator_ *, eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____, eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____);
        void splice(eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____, eastl::list_EA__COM__IUnknown32___eastl__allocator_ *, eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____);
        void splice(eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32_____EA__COM__IUnknown32_____, eastl::list_EA__COM__IUnknown32___eastl__allocator_ *);
        void swap(eastl::list_EA__COM__IUnknown32___eastl__allocator_ *);
        void merge(eastl::list_EA__COM__IUnknown32___eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_EA__COM__IUnknown32___EA__COM__IUnknown32___const___EA__COM__IUnknown32___const___);
    protected:
        eastl::ListNode_EA__COM__IUnknown32___ * DoCreateNode(EA::COM::IUnknown32 * *);
        eastl::ListNode_EA__COM__IUnknown32___ * DoCreateNode();
        void DoAssignValues(unsigned int, EA::COM::IUnknown32 * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, EA::COM::IUnknown32 * *);
        void DoInsertValue(eastl::ListNodeBase *, EA::COM::IUnknown32 * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__COM__IUnknown32___eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__COM__IUnknown32___eastl__allocator_) == 0xc, "eastl::list_EA__COM__IUnknown32___eastl__allocator_ size mismatch vs pre-release PDB");
}
