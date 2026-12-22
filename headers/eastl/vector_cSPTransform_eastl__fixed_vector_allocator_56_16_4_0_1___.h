#pragma once
namespace eastl { class fixed_vector_allocator_56_16_4_0_1_; }
#include "eastl/VectorBase_cSPTransform_eastl__fixed_vector_allocator_56_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_56_16_4_0_1_.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x35c4f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPTransform_eastl__fixed_vector_allocator_56_16_4_0_1___ : public eastl::VectorBase_cSPTransform_eastl__fixed_vector_allocator_56_16_4_0_1___
    {
    public:
        vector_cSPTransform_eastl__fixed_vector_allocator_56_16_4_0_1___(const eastl::vector_cSPTransform_eastl__fixed_vector_allocator_56_16_4_0_1___ *);
        vector_cSPTransform_eastl__fixed_vector_allocator_56_16_4_0_1___(unsigned int, const cSPTransform *, const eastl::fixed_vector_allocator_56_16_4_0_1_ *);
        vector_cSPTransform_eastl__fixed_vector_allocator_56_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_56_16_4_0_1_ *);
        vector_cSPTransform_eastl__fixed_vector_allocator_56_16_4_0_1___(const eastl::fixed_vector_allocator_56_16_4_0_1_ *);
        ~vector_cSPTransform_eastl__fixed_vector_allocator_56_16_4_0_1___();
        void swap(eastl::vector_cSPTransform_eastl__fixed_vector_allocator_56_16_4_0_1___ *);
        void assign(unsigned int, const cSPTransform *);
        const cSPTransform * begin() const;
        cSPTransform * begin();
        const cSPTransform * end() const;
        cSPTransform * end();
        eastl::reverse_iterator<cSPTransform const *> rbegin() const;
        eastl::reverse_iterator<cSPTransform *> rbegin();
        eastl::reverse_iterator<cSPTransform const *> rend() const;
        eastl::reverse_iterator<cSPTransform *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPTransform *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPTransform * data() const;
        cSPTransform * data();
        const cSPTransform * operator[](unsigned int) const;
        cSPTransform * operator[](unsigned int);
        const cSPTransform * at(unsigned int) const;
        cSPTransform * at(unsigned int);
        const cSPTransform * front() const;
        cSPTransform * front();
        const cSPTransform * back() const;
        cSPTransform * back();
        void push_back();
        void push_back(const cSPTransform *);
        void pop_back();
        void insert(cSPTransform *, unsigned int, const cSPTransform *);
        cSPTransform * insert(cSPTransform *, const cSPTransform *);
        cSPTransform * erase(cSPTransform *, cSPTransform *);
        cSPTransform * erase(cSPTransform *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPTransform *);
    protected:
        void DoDestroyValues(cSPTransform *, cSPTransform *);
        void DoAssignValues(unsigned int, const cSPTransform *);
        void DoInsertValues(cSPTransform *, unsigned int, const cSPTransform *);
        void DoInsertValue(cSPTransform *, const cSPTransform *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPTransform_eastl__fixed_vector_allocator_56_16_4_0_1___) == 0x14, "eastl::vector_cSPTransform_eastl__fixed_vector_allocator_56_16_4_0_1___ size mismatch vs pre-release PDB");
}
