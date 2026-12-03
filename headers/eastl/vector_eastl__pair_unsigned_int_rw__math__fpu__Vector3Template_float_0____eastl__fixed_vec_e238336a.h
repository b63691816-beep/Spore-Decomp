#pragma once
namespace eastl { class fixed_vector_allocator_16_20_4_0_1_; }
namespace eastl { class pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___; }
#include "eastl/VectorBase_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_248278d0.h"
#include "eastl/fixed_vector_allocator_16_20_4_0_1_.h"
#include "eastl/pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x223d8, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___ : public eastl::VectorBase_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___
    {
    public:
        vector_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___(const eastl::vector_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___ *);
        vector_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___(unsigned int, const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *, const eastl::fixed_vector_allocator_16_20_4_0_1_ *);
        vector_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_16_20_4_0_1_ *);
        vector_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___(const eastl::fixed_vector_allocator_16_20_4_0_1_ *);
        ~vector_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___();
        void swap(eastl::vector_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___ *);
        void assign(unsigned int, const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
        const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * begin() const;
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * begin();
        const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * end() const;
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * end();
        eastl::reverse_iterator<eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *> rbegin();
        eastl::reverse_iterator<eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * data() const;
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * data();
        const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * operator[](unsigned int) const;
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * operator[](unsigned int);
        const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * at(unsigned int) const;
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * at(unsigned int);
        const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * front() const;
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * front();
        const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * back() const;
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * back();
        void push_back();
        void push_back(const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
        void pop_back();
        void insert(eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *, unsigned int, const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * insert(eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *, const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * erase(eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *, eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
        eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ * erase(eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
    protected:
        void DoDestroyValues(eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *, eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
        void DoAssignValues(unsigned int, const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
        void DoInsertValues(eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *, unsigned int, const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
        void DoInsertValue(eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *, const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___) == 0x14, "eastl::vector_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__fixed_vector_allocator_16_20_4_0_1___ size mismatch vs pre-release PDB");
}
