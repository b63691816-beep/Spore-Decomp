#pragma once
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
#include "eastl/VectorBase_unsigned_short_EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/reverse_iterator_unsigned_short___.h"
#include "eastl/reverse_iterator_unsigned_short_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x5198a, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_ : public eastl::VectorBase_unsigned_short_EA__Allocator__EASTLCoreAllocator_
    {
    public:
        vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_(const eastl::vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_ *);
        vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_(unsigned int, const unsigned short *, const EA::Allocator::EASTLCoreAllocator *);
        vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_();
        void swap(eastl::vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_ *);
        void assign(unsigned int, const unsigned short *);
        const unsigned short * begin() const;
        unsigned short * begin();
        const unsigned short * end() const;
        unsigned short * end();
        eastl::reverse_iterator_unsigned_short_const___ rbegin() const;
        eastl::reverse_iterator_unsigned_short___ rbegin();
        eastl::reverse_iterator_unsigned_short_const___ rend() const;
        eastl::reverse_iterator_unsigned_short___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const unsigned short *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const unsigned short * data() const;
        unsigned short * data();
        const unsigned short * operator[](unsigned int) const;
        unsigned short * operator[](unsigned int);
        const unsigned short * at(unsigned int) const;
        unsigned short * at(unsigned int);
        const unsigned short * front() const;
        unsigned short * front();
        const unsigned short * back() const;
        unsigned short * back();
        void push_back();
        void push_back(const unsigned short *);
        void pop_back();
        void insert(unsigned short *, const unsigned short *, const unsigned short *);
        void insert(unsigned short *, unsigned int, const unsigned short *);
        unsigned short * insert(unsigned short *, const unsigned short *);
        unsigned short * erase(unsigned short *, unsigned short *);
        unsigned short * erase(unsigned short *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const unsigned short *);
    protected:
        void DoDestroyValues(unsigned short *, unsigned short *);
        void DoAssignValues(unsigned int, const unsigned short *);
        void DoInsertValues(unsigned short *, unsigned int, const unsigned short *);
        void DoInsertValue(unsigned short *, const unsigned short *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
