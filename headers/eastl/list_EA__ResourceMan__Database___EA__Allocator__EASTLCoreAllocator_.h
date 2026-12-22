#pragma once
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__ResourceMan__Database___; }
#include "eastl/ListBase_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Da_256d3c4a.h"
#include "eastl/ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database___const___EA__ResourceM_cd134837.h"
#include "eastl/ListNode_EA__ResourceMan__Database___.h"
// Generated from App1.pdb TPI stream - type_index=0x37fc7, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_ : public eastl::ListBase_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_
    {
    public:
        list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_(const eastl::list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_ *);
        list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_(unsigned int, EA::ResourceMan::Database * *, const EA::Allocator::EASTLCoreAllocator *);
        list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database___const___EA__ResourceMan__Database___const___ begin() const;
        eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____ begin();
        eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database___const___EA__ResourceMan__Database___const___ end() const;
        eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database___const___EA__ResourceMan__Database___const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database___const___EA__ResourceMan__Database___const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____ > rend();
        EA::ResourceMan::Database * * front();
        EA::ResourceMan::Database * * front() const;
        EA::ResourceMan::Database * * back();
        EA::ResourceMan::Database * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, EA::ResourceMan::Database * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, EA::ResourceMan::Database * *);
        void push_front();
        void push_front(EA::ResourceMan::Database * *);
        void pop_front();
        void push_back();
        void push_back(EA::ResourceMan::Database * *);
        void pop_back();
        void insert(eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____, unsigned int, EA::ResourceMan::Database * *);
        eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____ insert(eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____, EA::ResourceMan::Database * *);
        eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____ erase(eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____, eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____);
        eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____ erase(eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____);
        void remove(EA::ResourceMan::Database * *);
        void reverse();
        void splice(eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____, eastl::list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_ *, eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____, eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____);
        void splice(eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____, eastl::list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_ *, eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____);
        void splice(eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database_____EA__ResourceMan__Database_____, eastl::list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_ *);
        void swap(eastl::list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_ *);
        void merge(eastl::list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_EA__ResourceMan__Database___EA__ResourceMan__Database___const___EA__ResourceMan__Database___const___);
    protected:
        eastl::ListNode_EA__ResourceMan__Database___ * DoCreateNode(EA::ResourceMan::Database * *);
        eastl::ListNode_EA__ResourceMan__Database___ * DoCreateNode();
        void DoAssignValues(unsigned int, EA::ResourceMan::Database * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, EA::ResourceMan::Database * *);
        void DoInsertValue(eastl::ListNodeBase *, EA::ResourceMan::Database * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_) == 0x14, "eastl::list_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
