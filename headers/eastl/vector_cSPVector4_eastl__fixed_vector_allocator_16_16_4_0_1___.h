#pragma once
namespace eastl { class fixed_vector_allocator_16_16_4_0_1_; }
#include "eastl/VectorBase_cSPVector4_eastl__fixed_vector_allocator_16_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_16_16_4_0_1_.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x4a887, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPVector4_eastl__fixed_vector_allocator_16_16_4_0_1___ : public eastl::VectorBase_cSPVector4_eastl__fixed_vector_allocator_16_16_4_0_1___
    {
    public:
        vector_cSPVector4_eastl__fixed_vector_allocator_16_16_4_0_1___(const eastl::vector_cSPVector4_eastl__fixed_vector_allocator_16_16_4_0_1___ *);
        vector_cSPVector4_eastl__fixed_vector_allocator_16_16_4_0_1___(unsigned int, const cSPVector4 *, const eastl::fixed_vector_allocator_16_16_4_0_1_ *);
        vector_cSPVector4_eastl__fixed_vector_allocator_16_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_16_16_4_0_1_ *);
        vector_cSPVector4_eastl__fixed_vector_allocator_16_16_4_0_1___(const eastl::fixed_vector_allocator_16_16_4_0_1_ *);
        ~vector_cSPVector4_eastl__fixed_vector_allocator_16_16_4_0_1___();
        void swap(eastl::vector_cSPVector4_eastl__fixed_vector_allocator_16_16_4_0_1___ *);
        void assign(unsigned int, const cSPVector4 *);
        const cSPVector4 * begin() const;
        cSPVector4 * begin();
        const cSPVector4 * end() const;
        cSPVector4 * end();
        eastl::reverse_iterator<cSPVector4 const *> rbegin() const;
        eastl::reverse_iterator<cSPVector4 *> rbegin();
        eastl::reverse_iterator<cSPVector4 const *> rend() const;
        eastl::reverse_iterator<cSPVector4 *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPVector4 *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPVector4 * data() const;
        cSPVector4 * data();
        const cSPVector4 * operator[](unsigned int) const;
        cSPVector4 * operator[](unsigned int);
        const cSPVector4 * at(unsigned int) const;
        cSPVector4 * at(unsigned int);
        const cSPVector4 * front() const;
        cSPVector4 * front();
        const cSPVector4 * back() const;
        cSPVector4 * back();
        void push_back();
        void push_back(const cSPVector4 *);
        void pop_back();
        void insert(cSPVector4 *, unsigned int, const cSPVector4 *);
        cSPVector4 * insert(cSPVector4 *, const cSPVector4 *);
        cSPVector4 * erase(cSPVector4 *, cSPVector4 *);
        cSPVector4 * erase(cSPVector4 *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPVector4 *);
    protected:
        void DoDestroyValues(cSPVector4 *, cSPVector4 *);
        void DoAssignValues(unsigned int, const cSPVector4 *);
        void DoInsertValues(cSPVector4 *, unsigned int, const cSPVector4 *);
        void DoInsertValue(cSPVector4 *, const cSPVector4 *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPVector4_eastl__fixed_vector_allocator_16_16_4_0_1___) == 0x14, "eastl::vector_cSPVector4_eastl__fixed_vector_allocator_16_16_4_0_1___ size mismatch vs pre-release PDB");
}
