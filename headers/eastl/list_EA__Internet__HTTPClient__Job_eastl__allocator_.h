#pragma once
#include "EA/Sockets/NameLookup.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPRequest_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPResponse_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPClient_.h"
#include "EA/COM/AutoRefCount_EA__Sockets__IStreamSocket_.h"
#include "EA/Thread/Thread.h"
#include "EA/Internet/HTTPClient_Job.h"
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Internet__HTTPClient__Job_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_EA__Internet__HTTPClient__Job_eastl__allocator_.h"
#include "eastl/ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__H_01c18ee2.h"
#include "eastl/ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job_const___EA__Inter_4089dcc4.h"
#include "eastl/ListNode_EA__Internet__HTTPClient__Job_.h"
// Generated from App1.pdb TPI stream - type_index=0x10809, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__Internet__HTTPClient__Job_eastl__allocator_ : public eastl::ListBase_EA__Internet__HTTPClient__Job_eastl__allocator_
    {
    public:
        list_EA__Internet__HTTPClient__Job_eastl__allocator_(const eastl::list_EA__Internet__HTTPClient__Job_eastl__allocator_ *);
        list_EA__Internet__HTTPClient__Job_eastl__allocator_(unsigned int, const EA::Internet::HTTPClient_Job *, const eastl::allocator *);
        list_EA__Internet__HTTPClient__Job_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__Internet__HTTPClient__Job_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job_const___EA__Internet__HTTPClient__Job_const___ begin() const;
        eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___ begin();
        eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job_const___EA__Internet__HTTPClient__Job_const___ end() const;
        eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job_const___EA__Internet__HTTPClient__Job_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job_const___EA__Internet__HTTPClient__Job_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___ > rend();
        const EA::Internet::HTTPClient_Job * front() const;
        EA::Internet::HTTPClient_Job * front();
        const EA::Internet::HTTPClient_Job * back() const;
        EA::Internet::HTTPClient_Job * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::Internet::HTTPClient_Job *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Internet::HTTPClient_Job *);
        void push_front();
        void push_front(const EA::Internet::HTTPClient_Job *);
        void pop_front();
        void push_back();
        void push_back(const EA::Internet::HTTPClient_Job *);
        void pop_back();
        void insert(eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___, unsigned int, const EA::Internet::HTTPClient_Job *);
        eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___ insert(eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___, const EA::Internet::HTTPClient_Job *);
        eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___ erase(eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___, eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___);
        eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___ erase(eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___);
        void remove(const EA::Internet::HTTPClient_Job *);
        void reverse();
        void splice(eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___, eastl::list_EA__Internet__HTTPClient__Job_eastl__allocator_ *, eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___, eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___);
        void splice(eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___, eastl::list_EA__Internet__HTTPClient__Job_eastl__allocator_ *, eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___);
        void splice(eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job___EA__Internet__HTTPClient__Job___, eastl::list_EA__Internet__HTTPClient__Job_eastl__allocator_ *);
        void swap(eastl::list_EA__Internet__HTTPClient__Job_eastl__allocator_ *);
        void merge(eastl::list_EA__Internet__HTTPClient__Job_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_EA__Internet__HTTPClient__Job_EA__Internet__HTTPClient__Job_const___EA__Internet__HTTPClient__Job_const___);
    protected:
        eastl::ListNode_EA__Internet__HTTPClient__Job_ * DoCreateNode(const EA::Internet::HTTPClient_Job *);
        eastl::ListNode_EA__Internet__HTTPClient__Job_ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::Internet::HTTPClient_Job *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::Internet::HTTPClient_Job *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::Internet::HTTPClient_Job *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__Internet__HTTPClient__Job_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__Internet__HTTPClient__Job_eastl__allocator_) == 0xc, "eastl::list_EA__Internet__HTTPClient__Job_eastl__allocator_ size mismatch vs pre-release PDB");
}
