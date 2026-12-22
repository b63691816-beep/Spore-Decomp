#pragma once
namespace eastl { class fixed_vector_allocator_2_1024_2_0_1_; }
#include "eastl/VectorBase_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___.h"
#include "eastl/fixed_vector_allocator_2_1024_2_0_1_.h"
#include "eastl/reverse_iterator_unsigned_short___.h"
#include "eastl/reverse_iterator_unsigned_short_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x51c77, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___ : public eastl::VectorBase_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___
    {
    public:
        vector_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___(const eastl::vector_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___ *);
        vector_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___(unsigned int, const unsigned short *, const eastl::fixed_vector_allocator_2_1024_2_0_1_ *);
        vector_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___(unsigned int, const eastl::fixed_vector_allocator_2_1024_2_0_1_ *);
        vector_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___(const eastl::fixed_vector_allocator_2_1024_2_0_1_ *);
        ~vector_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___();
        void swap(eastl::vector_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___ *);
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

    static_assert(sizeof(vector_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___) == 0x14, "eastl::vector_unsigned_short_eastl__fixed_vector_allocator_2_1024_2_0_1___ size mismatch vs pre-release PDB");
}
