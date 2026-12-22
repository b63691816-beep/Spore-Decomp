#pragma once
namespace EA { namespace Debug { class ExceptionHandlerClient; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Debug__ExceptionHandlerClient___; }
namespace eastl { class allocator; }
#include "eastl/ListBase_EA__Debug__ExceptionHandlerClient___eastl__allocator_.h"
#include "eastl/ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__0fdd3fba.h"
#include "eastl/ListNode_EA__Debug__ExceptionHandlerClient___.h"
// Generated from App1.pdb TPI stream - type_index=0x4c84b, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__Debug__ExceptionHandlerClient___eastl__allocator_ : public eastl::ListBase_EA__Debug__ExceptionHandlerClient___eastl__allocator_
    {
    public:
        list_EA__Debug__ExceptionHandlerClient___eastl__allocator_(const eastl::list_EA__Debug__ExceptionHandlerClient___eastl__allocator_ *);
        list_EA__Debug__ExceptionHandlerClient___eastl__allocator_(unsigned int, EA::Debug::ExceptionHandlerClient * *, const eastl::allocator *);
        list_EA__Debug__ExceptionHandlerClient___eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__Debug__ExceptionHandlerClient___eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____ begin();
        eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____ > rend();
        EA::Debug::ExceptionHandlerClient * * front();
        EA::Debug::ExceptionHandlerClient * * front() const;
        EA::Debug::ExceptionHandlerClient * * back();
        EA::Debug::ExceptionHandlerClient * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, EA::Debug::ExceptionHandlerClient * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, EA::Debug::ExceptionHandlerClient * *);
        void push_front();
        void push_front(EA::Debug::ExceptionHandlerClient * *);
        void pop_front();
        void push_back();
        void push_back(EA::Debug::ExceptionHandlerClient * *);
        void pop_back();
        void insert(eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____, unsigned int, EA::Debug::ExceptionHandlerClient * *);
        eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____ insert(eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____, EA::Debug::ExceptionHandlerClient * *);
        eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____ erase(eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____, eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____);
        eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____ erase(eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____);
        void remove(EA::Debug::ExceptionHandlerClient * *);
        void reverse();
        void splice(eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____, eastl::list_EA__Debug__ExceptionHandlerClient___eastl__allocator_ *, eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____, eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____);
        void splice(eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____, eastl::list_EA__Debug__ExceptionHandlerClient___eastl__allocator_ *, eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____);
        void splice(eastl::ListIterator_EA__Debug__ExceptionHandlerClient___EA__Debug__ExceptionHandlerClient_____EA__Debug__ExceptionHandlerClient_____, eastl::list_EA__Debug__ExceptionHandlerClient___eastl__allocator_ *);
        void swap(eastl::list_EA__Debug__ExceptionHandlerClient___eastl__allocator_ *);
        void merge(eastl::list_EA__Debug__ExceptionHandlerClient___eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::Debug::ExceptionHandlerClient *,EA::Debug::ExceptionHandlerClient * const *,EA::Debug::ExceptionHandlerClient * const &>);
    protected:
        eastl::ListNode_EA__Debug__ExceptionHandlerClient___ * DoCreateNode(EA::Debug::ExceptionHandlerClient * *);
        eastl::ListNode_EA__Debug__ExceptionHandlerClient___ * DoCreateNode();
        void DoAssignValues(unsigned int, EA::Debug::ExceptionHandlerClient * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, EA::Debug::ExceptionHandlerClient * *);
        void DoInsertValue(eastl::ListNodeBase *, EA::Debug::ExceptionHandlerClient * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__Debug__ExceptionHandlerClient___eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__Debug__ExceptionHandlerClient___eastl__allocator_) == 0xc, "eastl::list_EA__Debug__ExceptionHandlerClient___eastl__allocator_ size mismatch vs pre-release PDB");
}
