#pragma once
namespace eastl { class fixed_vector_allocator_24_16_4_0_1_; }
#include "eastl/VectorBase_cOccluder_eastl__fixed_vector_allocator_24_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_24_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x491d4, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cOccluder_eastl__fixed_vector_allocator_24_16_4_0_1___ : public eastl::VectorBase_cOccluder_eastl__fixed_vector_allocator_24_16_4_0_1___
    {
    public:
        vector_cOccluder_eastl__fixed_vector_allocator_24_16_4_0_1___(const eastl::vector_cOccluder_eastl__fixed_vector_allocator_24_16_4_0_1___ *);
        vector_cOccluder_eastl__fixed_vector_allocator_24_16_4_0_1___(unsigned int, const cOccluder *, const eastl::fixed_vector_allocator_24_16_4_0_1_ *);
        vector_cOccluder_eastl__fixed_vector_allocator_24_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_24_16_4_0_1_ *);
        vector_cOccluder_eastl__fixed_vector_allocator_24_16_4_0_1___(const eastl::fixed_vector_allocator_24_16_4_0_1_ *);
        ~vector_cOccluder_eastl__fixed_vector_allocator_24_16_4_0_1___();
        void swap(eastl::vector_cOccluder_eastl__fixed_vector_allocator_24_16_4_0_1___ *);
        void assign(unsigned int, const cOccluder *);
        const cOccluder * begin() const;
        cOccluder * begin();
        const cOccluder * end() const;
        cOccluder * end();
        eastl::reverse_iterator<cOccluder const *> rbegin() const;
        eastl::reverse_iterator<cOccluder *> rbegin();
        eastl::reverse_iterator<cOccluder const *> rend() const;
        eastl::reverse_iterator<cOccluder *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cOccluder *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cOccluder * data() const;
        cOccluder * data();
        const cOccluder * operator[](unsigned int) const;
        cOccluder * operator[](unsigned int);
        const cOccluder * at(unsigned int) const;
        cOccluder * at(unsigned int);
        const cOccluder * front() const;
        cOccluder * front();
        const cOccluder * back() const;
        cOccluder * back();
        void push_back();
        void push_back(const cOccluder *);
        void pop_back();
        void insert(cOccluder *, unsigned int, const cOccluder *);
        cOccluder * insert(cOccluder *, const cOccluder *);
        cOccluder * erase(cOccluder *, cOccluder *);
        cOccluder * erase(cOccluder *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cOccluder *);
    protected:
        void DoDestroyValues(cOccluder *, cOccluder *);
        void DoAssignValues(unsigned int, const cOccluder *);
        void DoInsertValues(cOccluder *, unsigned int, const cOccluder *);
        void DoInsertValue(cOccluder *, const cOccluder *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cOccluder_eastl__fixed_vector_allocator_24_16_4_0_1___) == 0x14, "eastl::vector_cOccluder_eastl__fixed_vector_allocator_24_16_4_0_1___ size mismatch vs pre-release PDB");
}
