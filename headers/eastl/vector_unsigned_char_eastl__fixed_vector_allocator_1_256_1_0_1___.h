#pragma once
namespace eastl { class fixed_vector_allocator_1_256_1_0_1_; }
#include "eastl/VectorBase_unsigned_char_eastl__fixed_vector_allocator_1_256_1_0_1___.h"
#include "eastl/fixed_vector_allocator_1_256_1_0_1_.h"
#include "eastl/reverse_iterator_unsigned_char___.h"
#include "eastl/reverse_iterator_unsigned_char_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x38641, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_unsigned_char_eastl__fixed_vector_allocator_1_256_1_0_1___ : public eastl::VectorBase_unsigned_char_eastl__fixed_vector_allocator_1_256_1_0_1___
    {
    public:
        vector_unsigned_char_eastl__fixed_vector_allocator_1_256_1_0_1___(const eastl::vector_unsigned_char_eastl__fixed_vector_allocator_1_256_1_0_1___ *);
        vector_unsigned_char_eastl__fixed_vector_allocator_1_256_1_0_1___(unsigned int, const unsigned char *, const eastl::fixed_vector_allocator_1_256_1_0_1_ *);
        vector_unsigned_char_eastl__fixed_vector_allocator_1_256_1_0_1___(unsigned int, const eastl::fixed_vector_allocator_1_256_1_0_1_ *);
        vector_unsigned_char_eastl__fixed_vector_allocator_1_256_1_0_1___(const eastl::fixed_vector_allocator_1_256_1_0_1_ *);
        ~vector_unsigned_char_eastl__fixed_vector_allocator_1_256_1_0_1___();
        void swap(eastl::vector_unsigned_char_eastl__fixed_vector_allocator_1_256_1_0_1___ *);
        void assign(unsigned int, const unsigned char *);
        const unsigned char * begin() const;
        unsigned char * begin();
        const unsigned char * end() const;
        unsigned char * end();
        eastl::reverse_iterator_unsigned_char_const___ rbegin() const;
        eastl::reverse_iterator_unsigned_char___ rbegin();
        eastl::reverse_iterator_unsigned_char_const___ rend() const;
        eastl::reverse_iterator_unsigned_char___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const unsigned char *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const unsigned char * data() const;
        unsigned char * data();
        const unsigned char * operator[](unsigned int) const;
        unsigned char * operator[](unsigned int);
        const unsigned char * at(unsigned int) const;
        unsigned char * at(unsigned int);
        const unsigned char * front() const;
        unsigned char * front();
        const unsigned char * back() const;
        unsigned char * back();
        void push_back();
        void push_back(const unsigned char *);
        void pop_back();
        void insert(unsigned char *, unsigned int, const unsigned char *);
        unsigned char * insert(unsigned char *, const unsigned char *);
        unsigned char * erase(unsigned char *, unsigned char *);
        unsigned char * erase(unsigned char *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const unsigned char *);
    protected:
        void DoDestroyValues(unsigned char *, unsigned char *);
        void DoAssignValues(unsigned int, const unsigned char *);
        void DoInsertValues(unsigned char *, unsigned int, const unsigned char *);
        void DoInsertValue(unsigned char *, const unsigned char *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_unsigned_char_eastl__fixed_vector_allocator_1_256_1_0_1___) == 0x14, "eastl::vector_unsigned_char_eastl__fixed_vector_allocator_1_256_1_0_1___ size mismatch vs pre-release PDB");
}
