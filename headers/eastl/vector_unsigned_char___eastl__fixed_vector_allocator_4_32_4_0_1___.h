#pragma once
namespace eastl { class fixed_vector_allocator_4_32_4_0_1_; }
#include "eastl/VectorBase_unsigned_char___eastl__fixed_vector_allocator_4_32_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_32_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3528e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_unsigned_char___eastl__fixed_vector_allocator_4_32_4_0_1___ : public eastl::VectorBase_unsigned_char___eastl__fixed_vector_allocator_4_32_4_0_1___
    {
    public:
        vector_unsigned_char___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::vector_unsigned_char___eastl__fixed_vector_allocator_4_32_4_0_1___ *);
        vector_unsigned_char___eastl__fixed_vector_allocator_4_32_4_0_1___(unsigned int, unsigned char * *, const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        vector_unsigned_char___eastl__fixed_vector_allocator_4_32_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        vector_unsigned_char___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        ~vector_unsigned_char___eastl__fixed_vector_allocator_4_32_4_0_1___();
        void swap(eastl::vector_unsigned_char___eastl__fixed_vector_allocator_4_32_4_0_1___ *);
        void assign(unsigned int, unsigned char * *);
        unsigned char * * begin();
        unsigned char * * begin() const;
        unsigned char * * end();
        unsigned char * * end() const;
        eastl::reverse_iterator<unsigned char * const *> rbegin() const;
        eastl::reverse_iterator<unsigned char * *> rbegin();
        eastl::reverse_iterator<unsigned char * const *> rend() const;
        eastl::reverse_iterator<unsigned char * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, unsigned char * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        unsigned char * * data();
        unsigned char * * data() const;
        unsigned char * * operator[](unsigned int);
        unsigned char * * operator[](unsigned int) const;
        unsigned char * * at(unsigned int);
        unsigned char * * at(unsigned int) const;
        unsigned char * * front();
        unsigned char * * front() const;
        unsigned char * * back();
        unsigned char * * back() const;
        void push_back();
        void push_back(unsigned char * *);
        void pop_back();
        void insert(unsigned char * *, unsigned int, unsigned char * *);
        unsigned char * * insert(unsigned char * *, unsigned char * *);
        unsigned char * * erase(unsigned char * *, unsigned char * *);
        unsigned char * * erase(unsigned char * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(unsigned char * *);
    protected:
        void DoDestroyValues(unsigned char * *, unsigned char * *);
        void DoAssignValues(unsigned int, unsigned char * *);
        void DoInsertValues(unsigned char * *, unsigned int, unsigned char * *);
        void DoInsertValue(unsigned char * *, unsigned char * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_unsigned_char___eastl__fixed_vector_allocator_4_32_4_0_1___) == 0x14, "eastl::vector_unsigned_char___eastl__fixed_vector_allocator_4_32_4_0_1___ size mismatch vs pre-release PDB");
}
