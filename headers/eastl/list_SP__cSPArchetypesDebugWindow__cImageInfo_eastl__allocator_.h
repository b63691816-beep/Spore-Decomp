#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/hash_map_unsigned_int_float_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__221081b8.h"
#include "eastl/set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h"
#include "SP/cSPArchetypesDebugWindow_cImageInfo.h"
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cSPArchetypesDebugWindow__cImageInfo_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_.h"
#include "eastl/ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImage_424cf19b.h"
#include "eastl/ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImage_b7555264.h"
#include "eastl/ListNode_SP__cSPArchetypesDebugWindow__cImageInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x30e4f, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_ : public eastl::ListBase_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_
    {
    public:
        list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_(const eastl::list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_ *);
        list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_(unsigned int, const SP::cSPArchetypesDebugWindow_cImageInfo *, const eastl::allocator *);
        list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo_const___SP__cSPArchetypesDebugWindow__cImageInfo_const___ begin() const;
        eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___ begin();
        eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo_const___SP__cSPArchetypesDebugWindow__cImageInfo_const___ end() const;
        eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___ end();
        eastl::reverse_iterator<eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo_const___SP__cSPArchetypesDebugWindow__cImageInfo_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo_const___SP__cSPArchetypesDebugWindow__cImageInfo_const___ > rend() const;
        eastl::reverse_iterator<eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___ > rend();
        const SP::cSPArchetypesDebugWindow_cImageInfo * front() const;
        SP::cSPArchetypesDebugWindow_cImageInfo * front();
        const SP::cSPArchetypesDebugWindow_cImageInfo * back() const;
        SP::cSPArchetypesDebugWindow_cImageInfo * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const SP::cSPArchetypesDebugWindow_cImageInfo *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPArchetypesDebugWindow_cImageInfo *);
        void push_front();
        void push_front(const SP::cSPArchetypesDebugWindow_cImageInfo *);
        void pop_front();
        void push_back();
        void push_back(const SP::cSPArchetypesDebugWindow_cImageInfo *);
        void pop_back();
        void insert(eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___, unsigned int, const SP::cSPArchetypesDebugWindow_cImageInfo *);
        eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___ insert(eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___, const SP::cSPArchetypesDebugWindow_cImageInfo *);
        eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___ erase(eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___, eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___);
        eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___ erase(eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___);
        void remove(const SP::cSPArchetypesDebugWindow_cImageInfo *);
        void reverse();
        void splice(eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___, eastl::list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_ *, eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___, eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___);
        void splice(eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___, eastl::list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_ *, eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___);
        void splice(eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo___SP__cSPArchetypesDebugWindow__cImageInfo___, eastl::list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_ *);
        void swap(eastl::list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_ *);
        void merge(eastl::list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator_SP__cSPArchetypesDebugWindow__cImageInfo_SP__cSPArchetypesDebugWindow__cImageInfo_const___SP__cSPArchetypesDebugWindow__cImageInfo_const___);
    protected:
        eastl::ListNode_SP__cSPArchetypesDebugWindow__cImageInfo_ * DoCreateNode(const SP::cSPArchetypesDebugWindow_cImageInfo *);
        eastl::ListNode_SP__cSPArchetypesDebugWindow__cImageInfo_ * DoCreateNode();
        void DoAssignValues(unsigned int, const SP::cSPArchetypesDebugWindow_cImageInfo *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const SP::cSPArchetypesDebugWindow_cImageInfo *);
        void DoInsertValue(eastl::ListNodeBase *, const SP::cSPArchetypesDebugWindow_cImageInfo *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_) == 0xc, "eastl::list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_ size mismatch vs pre-release PDB");
}
