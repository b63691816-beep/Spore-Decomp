#pragma once
namespace eastl { class fixed_vector_allocator_4_384_4_0_1_; }
#include "eastl/VectorBase_float_eastl__fixed_vector_allocator_4_384_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_384_4_0_1_.h"
#include "eastl/reverse_iterator_float___.h"
#include "eastl/reverse_iterator_float_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x29155, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_float_eastl__fixed_vector_allocator_4_384_4_0_1___ : public eastl::VectorBase_float_eastl__fixed_vector_allocator_4_384_4_0_1___
    {
    public:
        vector_float_eastl__fixed_vector_allocator_4_384_4_0_1___(const eastl::vector_float_eastl__fixed_vector_allocator_4_384_4_0_1___ *);
        vector_float_eastl__fixed_vector_allocator_4_384_4_0_1___(unsigned int, const float *, const eastl::fixed_vector_allocator_4_384_4_0_1_ *);
        vector_float_eastl__fixed_vector_allocator_4_384_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_384_4_0_1_ *);
        vector_float_eastl__fixed_vector_allocator_4_384_4_0_1___(const eastl::fixed_vector_allocator_4_384_4_0_1_ *);
        ~vector_float_eastl__fixed_vector_allocator_4_384_4_0_1___();
        void swap(eastl::vector_float_eastl__fixed_vector_allocator_4_384_4_0_1___ *);
        void assign(unsigned int, const float *);
        const float * begin() const;
        float * begin();
        const float * end() const;
        float * end();
        eastl::reverse_iterator_float_const___ rbegin() const;
        eastl::reverse_iterator_float___ rbegin();
        eastl::reverse_iterator_float_const___ rend() const;
        eastl::reverse_iterator_float___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const float *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const float * data() const;
        float * data();
        const float * operator[](unsigned int) const;
        float * operator[](unsigned int);
        const float * at(unsigned int) const;
        float * at(unsigned int);
        const float * front() const;
        float * front();
        const float * back() const;
        float * back();
        void push_back();
        void push_back(const float *);
        void pop_back();
        void insert(float *, unsigned int, const float *);
        float * insert(float *, const float *);
        float * erase(float *, float *);
        float * erase(float *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const float *);
    protected:
        void DoDestroyValues(float *, float *);
        void DoAssignValues(unsigned int, const float *);
        void DoInsertValues(float *, unsigned int, const float *);
        void DoInsertValue(float *, const float *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_float_eastl__fixed_vector_allocator_4_384_4_0_1___) == 0x14, "eastl::vector_float_eastl__fixed_vector_allocator_4_384_4_0_1___ size mismatch vs pre-release PDB");
}
