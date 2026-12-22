#pragma once
namespace eastl { class fixed_vector_allocator_4_16_4_0_1_; }
#include "eastl/VectorBase_int_eastl__fixed_vector_allocator_4_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_16_4_0_1_.h"
#include "eastl/reverse_iterator_int___.h"
#include "eastl/reverse_iterator_int_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x407ea, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_int_eastl__fixed_vector_allocator_4_16_4_0_1___ : public eastl::VectorBase_int_eastl__fixed_vector_allocator_4_16_4_0_1___
    {
    public:
        vector_int_eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::vector_int_eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        vector_int_eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const int *, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_int_eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_int_eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        ~vector_int_eastl__fixed_vector_allocator_4_16_4_0_1___();
        void swap(eastl::vector_int_eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        void assign(const int *, const int *);
        void assign(unsigned int, const int *);
        const int * begin() const;
        int * begin();
        const int * end() const;
        int * end();
        eastl::reverse_iterator_int_const___ rbegin() const;
        eastl::reverse_iterator_int___ rbegin();
        eastl::reverse_iterator_int_const___ rend() const;
        eastl::reverse_iterator_int___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const int *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const int * data() const;
        int * data();
        const int * operator[](unsigned int) const;
        int * operator[](unsigned int);
        const int * at(unsigned int) const;
        int * at(unsigned int);
        const int * front() const;
        int * front();
        const int * back() const;
        int * back();
        void push_back();
        void push_back(const int *);
        void pop_back();
        void insert(int *, unsigned int, const int *);
        int * insert(int *, const int *);
        int * erase(int *, int *);
        int * erase(int *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const int *);
    protected:
        void DoDestroyValues(int *, int *);
        void DoAssignValues(unsigned int, const int *);
        void DoInsertValues(int *, unsigned int, const int *);
        void DoInsertValue(int *, const int *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_int_eastl__fixed_vector_allocator_4_16_4_0_1___) == 0x14, "eastl::vector_int_eastl__fixed_vector_allocator_4_16_4_0_1___ size mismatch vs pre-release PDB");
}
