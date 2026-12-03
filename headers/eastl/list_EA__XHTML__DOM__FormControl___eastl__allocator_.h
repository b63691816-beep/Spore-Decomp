#pragma once
namespace EA { namespace XHTML { namespace DOM { class FormControl; }}}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__XHTML__DOM__FormControl___; }
namespace eastl { class allocator; }
#include "eastl/ListBase_EA__XHTML__DOM__FormControl___eastl__allocator_.h"
#include "eastl/ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__72691b64.h"
#include "eastl/ListNode_EA__XHTML__DOM__FormControl___.h"
// Generated from App1.pdb TPI stream - type_index=0x3eb09, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__XHTML__DOM__FormControl___eastl__allocator_ : public eastl::ListBase_EA__XHTML__DOM__FormControl___eastl__allocator_
    {
    public:
        list_EA__XHTML__DOM__FormControl___eastl__allocator_(const eastl::list_EA__XHTML__DOM__FormControl___eastl__allocator_ *);
        list_EA__XHTML__DOM__FormControl___eastl__allocator_(unsigned int, EA::XHTML::DOM::FormControl * *, const eastl::allocator *);
        list_EA__XHTML__DOM__FormControl___eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__XHTML__DOM__FormControl___eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____ begin();
        eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____ > rend();
        EA::XHTML::DOM::FormControl * * front();
        EA::XHTML::DOM::FormControl * * front() const;
        EA::XHTML::DOM::FormControl * * back();
        EA::XHTML::DOM::FormControl * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, EA::XHTML::DOM::FormControl * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, EA::XHTML::DOM::FormControl * *);
        void push_front();
        void push_front(EA::XHTML::DOM::FormControl * *);
        void pop_front();
        void push_back();
        void push_back(EA::XHTML::DOM::FormControl * *);
        void pop_back();
        void insert(eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____, unsigned int, EA::XHTML::DOM::FormControl * *);
        eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____ insert(eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____, EA::XHTML::DOM::FormControl * *);
        eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____ erase(eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____, eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____);
        eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____ erase(eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____);
        void remove(EA::XHTML::DOM::FormControl * *);
        void reverse();
        void splice(eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____, eastl::list_EA__XHTML__DOM__FormControl___eastl__allocator_ *, eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____, eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____);
        void splice(eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____, eastl::list_EA__XHTML__DOM__FormControl___eastl__allocator_ *, eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____);
        void splice(eastl::ListIterator_EA__XHTML__DOM__FormControl___EA__XHTML__DOM__FormControl_____EA__XHTML__DOM__FormControl_____, eastl::list_EA__XHTML__DOM__FormControl___eastl__allocator_ *);
        void swap(eastl::list_EA__XHTML__DOM__FormControl___eastl__allocator_ *);
        void merge(eastl::list_EA__XHTML__DOM__FormControl___eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::XHTML::DOM::FormControl *,EA::XHTML::DOM::FormControl * const *,EA::XHTML::DOM::FormControl * const &>);
    protected:
        eastl::ListNode_EA__XHTML__DOM__FormControl___ * DoCreateNode(EA::XHTML::DOM::FormControl * *);
        eastl::ListNode_EA__XHTML__DOM__FormControl___ * DoCreateNode();
        void DoAssignValues(unsigned int, EA::XHTML::DOM::FormControl * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, EA::XHTML::DOM::FormControl * *);
        void DoInsertValue(eastl::ListNodeBase *, EA::XHTML::DOM::FormControl * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__XHTML__DOM__FormControl___eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__XHTML__DOM__FormControl___eastl__allocator_) == 0xc, "eastl::list_EA__XHTML__DOM__FormControl___eastl__allocator_ size mismatch vs pre-release PDB");
}
