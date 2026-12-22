#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_float_eastl__sp_vector_allocator_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/reverse_iterator_float___.h"
#include "eastl/reverse_iterator_float_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x35cc6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_float_eastl__sp_vector_allocator_ : public eastl::VectorBase_float_eastl__sp_vector_allocator_
    {
    public:
        vector_float_eastl__sp_vector_allocator_(const eastl::vector_float_eastl__sp_vector_allocator_ *);
        vector_float_eastl__sp_vector_allocator_(unsigned int, const float *, const eastl::sp_vector_allocator *);
        vector_float_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_float_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_float_eastl__sp_vector_allocator_();
        void swap(eastl::vector_float_eastl__sp_vector_allocator_ *);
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
        void insert(float *, float *, float *);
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
        void DoInsert(float *, float *, float *, eastl::integral_constant_bool_1_);
        void DoInsert(float *, float *, float *, eastl::integral_constant_bool_0_);
        void DoInsertValues(float *, unsigned int, const float *);
        void DoInsertValue(float *, const float *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_float_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_float_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
