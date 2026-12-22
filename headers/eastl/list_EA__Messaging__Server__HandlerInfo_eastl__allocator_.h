#pragma once
#include "EA/Messaging/Server_HandlerInfo.h"
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Messaging__Server__HandlerInfo_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_EA__Messaging__Server__HandlerInfo_eastl__allocator_.h"
#include "eastl/ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__M_147a69f3.h"
#include "eastl/ListNode_EA__Messaging__Server__HandlerInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x5087a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__Messaging__Server__HandlerInfo_eastl__allocator_ : public eastl::ListBase_EA__Messaging__Server__HandlerInfo_eastl__allocator_
    {
    public:
        list_EA__Messaging__Server__HandlerInfo_eastl__allocator_(const eastl::list_EA__Messaging__Server__HandlerInfo_eastl__allocator_ *);
        list_EA__Messaging__Server__HandlerInfo_eastl__allocator_(unsigned int, const EA::Messaging::Server_HandlerInfo *, const eastl::allocator *);
        list_EA__Messaging__Server__HandlerInfo_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__Messaging__Server__HandlerInfo_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___ begin();
        eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___ > rend();
        const EA::Messaging::Server_HandlerInfo * front() const;
        EA::Messaging::Server_HandlerInfo * front();
        const EA::Messaging::Server_HandlerInfo * back() const;
        EA::Messaging::Server_HandlerInfo * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::Messaging::Server_HandlerInfo *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Messaging::Server_HandlerInfo *);
        void push_front();
        void push_front(const EA::Messaging::Server_HandlerInfo *);
        void pop_front();
        void push_back();
        void push_back(const EA::Messaging::Server_HandlerInfo *);
        void pop_back();
        void insert(eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___, unsigned int, const EA::Messaging::Server_HandlerInfo *);
        eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___ insert(eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___, const EA::Messaging::Server_HandlerInfo *);
        eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___ erase(eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___, eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___);
        eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___ erase(eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___);
        void remove(const EA::Messaging::Server_HandlerInfo *);
        void reverse();
        void splice(eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___, eastl::list_EA__Messaging__Server__HandlerInfo_eastl__allocator_ *, eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___, eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___);
        void splice(eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___, eastl::list_EA__Messaging__Server__HandlerInfo_eastl__allocator_ *, eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___);
        void splice(eastl::ListIterator_EA__Messaging__Server__HandlerInfo_EA__Messaging__Server__HandlerInfo___EA__Messaging__Server__HandlerInfo___, eastl::list_EA__Messaging__Server__HandlerInfo_eastl__allocator_ *);
        void swap(eastl::list_EA__Messaging__Server__HandlerInfo_eastl__allocator_ *);
        void merge(eastl::list_EA__Messaging__Server__HandlerInfo_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::Messaging::Server_HandlerInfo,EA::Messaging::Server_HandlerInfo const *,EA::Messaging::Server_HandlerInfo const &>);
    protected:
        eastl::ListNode_EA__Messaging__Server__HandlerInfo_ * DoCreateNode(const EA::Messaging::Server_HandlerInfo *);
        eastl::ListNode_EA__Messaging__Server__HandlerInfo_ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::Messaging::Server_HandlerInfo *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::Messaging::Server_HandlerInfo *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::Messaging::Server_HandlerInfo *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__Messaging__Server__HandlerInfo_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__Messaging__Server__HandlerInfo_eastl__allocator_) == 0xc, "eastl::list_EA__Messaging__Server__HandlerInfo_eastl__allocator_ size mismatch vs pre-release PDB");
}
