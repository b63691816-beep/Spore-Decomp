#pragma once
namespace EA { namespace ResourceMan { class Factory; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__ResourceMan__Factory___; }
namespace eastl { class allocator; }
#include "eastl/ListBase_EA__ResourceMan__Factory___eastl__allocator_.h"
#include "eastl/ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____.h"
#include "eastl/ListNode_EA__ResourceMan__Factory___.h"
// Generated from App1.pdb TPI stream - type_index=0x4eb9e, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__ResourceMan__Factory___eastl__allocator_ : public eastl::ListBase_EA__ResourceMan__Factory___eastl__allocator_
    {
    public:
        list_EA__ResourceMan__Factory___eastl__allocator_(const eastl::list_EA__ResourceMan__Factory___eastl__allocator_ *);
        list_EA__ResourceMan__Factory___eastl__allocator_(unsigned int, EA::ResourceMan::Factory * *, const eastl::allocator *);
        list_EA__ResourceMan__Factory___eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__ResourceMan__Factory___eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ begin();
        eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ > rend();
        EA::ResourceMan::Factory * * front();
        EA::ResourceMan::Factory * * front() const;
        EA::ResourceMan::Factory * * back();
        EA::ResourceMan::Factory * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, EA::ResourceMan::Factory * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, EA::ResourceMan::Factory * *);
        void push_front();
        void push_front(EA::ResourceMan::Factory * *);
        void pop_front();
        void push_back();
        void push_back(EA::ResourceMan::Factory * *);
        void pop_back();
        void insert(eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____, unsigned int, EA::ResourceMan::Factory * *);
        eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ insert(eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____, EA::ResourceMan::Factory * *);
        eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ erase(eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____, eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____);
        eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ erase(eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____);
        void remove(EA::ResourceMan::Factory * *);
        void reverse();
        void splice(eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____, eastl::list_EA__ResourceMan__Factory___eastl__allocator_ *, eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____, eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____);
        void splice(eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____, eastl::list_EA__ResourceMan__Factory___eastl__allocator_ *, eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____);
        void splice(eastl::ListIterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____, eastl::list_EA__ResourceMan__Factory___eastl__allocator_ *);
        void swap(eastl::list_EA__ResourceMan__Factory___eastl__allocator_ *);
        void merge(eastl::list_EA__ResourceMan__Factory___eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::ResourceMan::Factory *,EA::ResourceMan::Factory * const *,EA::ResourceMan::Factory * const &>);
    protected:
        eastl::ListNode_EA__ResourceMan__Factory___ * DoCreateNode(EA::ResourceMan::Factory * *);
        eastl::ListNode_EA__ResourceMan__Factory___ * DoCreateNode();
        void DoAssignValues(unsigned int, EA::ResourceMan::Factory * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, EA::ResourceMan::Factory * *);
        void DoInsertValue(eastl::ListNodeBase *, EA::ResourceMan::Factory * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__ResourceMan__Factory___eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__ResourceMan__Factory___eastl__allocator_) == 0xc, "eastl::list_EA__ResourceMan__Factory___eastl__allocator_ size mismatch vs pre-release PDB");
}
