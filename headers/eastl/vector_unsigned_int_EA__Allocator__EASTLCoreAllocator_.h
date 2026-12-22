#pragma once
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
#include "eastl/VectorBase_unsigned_int_EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/reverse_iterator_unsigned_int___.h"
#include "eastl/reverse_iterator_unsigned_int_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x51cb3, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_ : public eastl::VectorBase_unsigned_int_EA__Allocator__EASTLCoreAllocator_
    {
    public:
        vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_(const eastl::vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_ *);
        vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_(unsigned int, const unsigned int *, const EA::Allocator::EASTLCoreAllocator *);
        vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_();
        void swap(eastl::vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_ *);
        void assign(unsigned int, const unsigned int *);
        const unsigned int * begin() const;
        unsigned int * begin();
        const unsigned int * end() const;
        unsigned int * end();
        eastl::reverse_iterator_unsigned_int_const___ rbegin() const;
        eastl::reverse_iterator_unsigned_int___ rbegin();
        eastl::reverse_iterator_unsigned_int_const___ rend() const;
        eastl::reverse_iterator_unsigned_int___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const unsigned int *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const unsigned int * data() const;
        unsigned int * data();
        const unsigned int * operator[](unsigned int) const;
        unsigned int * operator[](unsigned int);
        const unsigned int * at(unsigned int) const;
        unsigned int * at(unsigned int);
        const unsigned int * front() const;
        unsigned int * front();
        const unsigned int * back() const;
        unsigned int * back();
        void push_back();
        void push_back(const unsigned int *);
        void pop_back();
        void insert(unsigned int *, unsigned int, unsigned int);
        void insert(unsigned int *, unsigned int, const unsigned int *);
        unsigned int * insert(unsigned int *, const unsigned int *);
        unsigned int * erase(unsigned int *, unsigned int *);
        unsigned int * erase(unsigned int *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const unsigned int *);
    protected:
        void DoDestroyValues(unsigned int *, unsigned int *);
        void DoAssignValues(unsigned int, const unsigned int *);
        void DoInsertValues(unsigned int *, unsigned int, const unsigned int *);
        void DoInsertValue(unsigned int *, const unsigned int *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
