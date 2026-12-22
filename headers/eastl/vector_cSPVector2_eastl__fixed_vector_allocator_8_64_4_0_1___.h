#pragma once
#include "cSPVector2.h"
namespace eastl { class fixed_vector_allocator_8_64_4_0_1_; }
#include "eastl/VectorBase_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___.h"
#include "eastl/fixed_vector_allocator_8_64_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x29249, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___ : public eastl::VectorBase_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___
    {
    public:
        vector_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___(const eastl::vector_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___ *);
        vector_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___(unsigned int, const cSPVector2 *, const eastl::fixed_vector_allocator_8_64_4_0_1_ *);
        vector_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_8_64_4_0_1_ *);
        vector_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___(const eastl::fixed_vector_allocator_8_64_4_0_1_ *);
        ~vector_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___();
        void swap(eastl::vector_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___ *);
        void assign(unsigned int, const cSPVector2 *);
        const cSPVector2 * begin() const;
        cSPVector2 * begin();
        const cSPVector2 * end() const;
        cSPVector2 * end();
        eastl::reverse_iterator<cSPVector2 const *> rbegin() const;
        eastl::reverse_iterator<cSPVector2 *> rbegin();
        eastl::reverse_iterator<cSPVector2 const *> rend() const;
        eastl::reverse_iterator<cSPVector2 *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPVector2 *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPVector2 * data() const;
        cSPVector2 * data();
        const cSPVector2 * operator[](unsigned int) const;
        cSPVector2 * operator[](unsigned int);
        const cSPVector2 * at(unsigned int) const;
        cSPVector2 * at(unsigned int);
        const cSPVector2 * front() const;
        cSPVector2 * front();
        const cSPVector2 * back() const;
        cSPVector2 * back();
        void push_back();
        void push_back(const cSPVector2 *);
        void pop_back();
        void insert(cSPVector2 *, unsigned int, const cSPVector2 *);
        cSPVector2 * insert(cSPVector2 *, const cSPVector2 *);
        cSPVector2 * erase(cSPVector2 *, cSPVector2 *);
        cSPVector2 * erase(cSPVector2 *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPVector2 *);
    protected:
        void DoDestroyValues(cSPVector2 *, cSPVector2 *);
        void DoAssignValues(unsigned int, const cSPVector2 *);
        void DoInsertValues(cSPVector2 *, unsigned int, const cSPVector2 *);
        void DoInsertValue(cSPVector2 *, const cSPVector2 *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___) == 0x14, "eastl::vector_cSPVector2_eastl__fixed_vector_allocator_8_64_4_0_1___ size mismatch vs pre-release PDB");
}
