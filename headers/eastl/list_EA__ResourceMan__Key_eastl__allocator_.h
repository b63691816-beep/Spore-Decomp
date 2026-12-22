#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__ResourceMan__Key_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_EA__ResourceMan__Key_eastl__allocator_.h"
#include "eastl/ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___.h"
#include "eastl/ListNode_EA__ResourceMan__Key_.h"
// Generated from App1.pdb TPI stream - type_index=0x12f02, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__ResourceMan__Key_eastl__allocator_ : public eastl::ListBase_EA__ResourceMan__Key_eastl__allocator_
    {
    public:
        list_EA__ResourceMan__Key_eastl__allocator_(const eastl::list_EA__ResourceMan__Key_eastl__allocator_ *);
        list_EA__ResourceMan__Key_eastl__allocator_(unsigned int, const EA::ResourceMan::Key *, const eastl::allocator *);
        list_EA__ResourceMan__Key_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__ResourceMan__Key_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ begin();
        eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ > rend();
        const EA::ResourceMan::Key * front() const;
        EA::ResourceMan::Key * front();
        const EA::ResourceMan::Key * back() const;
        EA::ResourceMan::Key * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::ResourceMan::Key *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::ResourceMan::Key *);
        void push_front();
        void push_front(const EA::ResourceMan::Key *);
        void pop_front();
        void push_back();
        void push_back(const EA::ResourceMan::Key *);
        void pop_back();
        void insert(eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___, unsigned int, const EA::ResourceMan::Key *);
        eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ insert(eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___, const EA::ResourceMan::Key *);
        eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ erase(eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___, eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___);
        eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ erase(eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___);
        void remove(const EA::ResourceMan::Key *);
        void reverse();
        void splice(eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___, eastl::list_EA__ResourceMan__Key_eastl__allocator_ *, eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___, eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___);
        void splice(eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___, eastl::list_EA__ResourceMan__Key_eastl__allocator_ *, eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___);
        void splice(eastl::ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___, eastl::list_EA__ResourceMan__Key_eastl__allocator_ *);
        void swap(eastl::list_EA__ResourceMan__Key_eastl__allocator_ *);
        void merge(eastl::list_EA__ResourceMan__Key_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &>);
    protected:
        eastl::ListNode_EA__ResourceMan__Key_ * DoCreateNode(const EA::ResourceMan::Key *);
        eastl::ListNode_EA__ResourceMan__Key_ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::ResourceMan::Key *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::ResourceMan::Key *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::ResourceMan::Key *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__ResourceMan__Key_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__ResourceMan__Key_eastl__allocator_) == 0xc, "eastl::list_EA__ResourceMan__Key_eastl__allocator_ size mismatch vs pre-release PDB");
}
