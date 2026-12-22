#pragma once
namespace EA { namespace Audio { namespace Eapd { class FixedStlAllocator_12_; }}}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_unsigned_int_; }
#include "EA/Audio/Eapd/FixedStlAllocator_12_.h"
#include "eastl/ListBase_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___.h"
#include "eastl/ListIterator_unsigned_int_unsigned_int___unsigned_int___.h"
#include "eastl/ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___.h"
#include "eastl/ListNode_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5ca0c, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___ : public eastl::ListBase_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___
    {
    public:
        list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___(const eastl::list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___ *);
        list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___(unsigned int, const unsigned int *, const EA::Audio::Eapd::FixedStlAllocator_12_ *);
        list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___(unsigned int, const EA::Audio::Eapd::FixedStlAllocator_12_ *);
        list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___(const EA::Audio::Eapd::FixedStlAllocator_12_ *);
        eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ begin() const;
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ begin();
        eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ end() const;
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ end();
        eastl::reverse_iterator<eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ > rend();
        const unsigned int * front() const;
        unsigned int * front();
        const unsigned int * back() const;
        unsigned int * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const unsigned int *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const unsigned int *);
        void push_front();
        void push_front(const unsigned int *);
        void pop_front();
        void push_back();
        void push_back(const unsigned int *);
        void pop_back();
        void insert(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, unsigned int, const unsigned int *);
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ insert(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, const unsigned int *);
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ erase(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___);
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ erase(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___);
        void remove(const unsigned int *);
        void reverse();
        void splice(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___ *, eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___);
        void splice(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___ *, eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___);
        void splice(eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___, eastl::list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___ *);
        void swap(eastl::list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___ *);
        void merge(eastl::list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___);
    protected:
        eastl::ListNode_unsigned_int_ * DoCreateNode(const unsigned int *);
        eastl::ListNode_unsigned_int_ * DoCreateNode();
        void DoAssignValues(unsigned int, const unsigned int *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const unsigned int *);
        void DoInsertValue(eastl::ListNodeBase *, const unsigned int *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___) == 0x38, "eastl::list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___ size mismatch vs pre-release PDB");
}
