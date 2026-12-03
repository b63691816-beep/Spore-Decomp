#pragma once
namespace EA { namespace COM { class AutoRefCount_EA__ResourceMan__DDFRecord_; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord___; }
namespace eastl { class allocator; }
#include "EA/COM/AutoRefCount_EA__ResourceMan__DDFRecord_.h"
#include "eastl/ListBase_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_.h"
#include "eastl/ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__R_1f8b21f5.h"
#include "eastl/ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__R_650cf039.h"
#include "eastl/ListNode_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord___.h"
// Generated from App1.pdb TPI stream - type_index=0x19a92, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_ : public eastl::ListBase_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_
    {
    public:
        list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_(const eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_ *);
        list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_(unsigned int, const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ *, const eastl::allocator *);
        list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__const___EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__const___ begin() const;
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____ begin();
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__const___EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__const___ end() const;
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__const___EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__const___EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____ > rend();
        const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ * front() const;
        EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ * front();
        const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ * back() const;
        EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ *);
        void push_front();
        void push_front(const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ *);
        void pop_front();
        void push_back();
        void push_back(const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ *);
        void pop_back();
        void insert(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____, unsigned int, const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ *);
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____ insert(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____, const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ *);
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____ erase(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____, eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____);
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____ erase(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____);
        void remove(const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ *);
        void reverse();
        void splice(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____, eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_ *, eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____, eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____);
        void splice(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____, eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_ *, eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____);
        void splice(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord____, eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_ *);
        void swap(eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_ *);
        void merge(eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__const___EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__const___);
    protected:
        eastl::ListNode_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord___ * DoCreateNode(const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ *);
        eastl::ListNode_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord___ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_) == 0xc, "eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_ size mismatch vs pre-release PDB");
}
