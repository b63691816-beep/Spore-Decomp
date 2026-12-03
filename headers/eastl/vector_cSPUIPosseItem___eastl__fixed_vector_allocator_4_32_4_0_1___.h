#pragma once
namespace eastl { class fixed_vector_allocator_4_32_4_0_1_; }
#include "eastl/VectorBase_cSPUIPosseItem___eastl__fixed_vector_allocator_4_32_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_32_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1bad0, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPUIPosseItem___eastl__fixed_vector_allocator_4_32_4_0_1___ : public eastl::VectorBase_cSPUIPosseItem___eastl__fixed_vector_allocator_4_32_4_0_1___
    {
    public:
        vector_cSPUIPosseItem___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::vector_cSPUIPosseItem___eastl__fixed_vector_allocator_4_32_4_0_1___ *);
        vector_cSPUIPosseItem___eastl__fixed_vector_allocator_4_32_4_0_1___(unsigned int, cSPUIPosseItem * *, const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        vector_cSPUIPosseItem___eastl__fixed_vector_allocator_4_32_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        vector_cSPUIPosseItem___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        ~vector_cSPUIPosseItem___eastl__fixed_vector_allocator_4_32_4_0_1___();
        void swap(eastl::vector_cSPUIPosseItem___eastl__fixed_vector_allocator_4_32_4_0_1___ *);
        void assign(unsigned int, cSPUIPosseItem * *);
        cSPUIPosseItem * * begin();
        cSPUIPosseItem * * begin() const;
        cSPUIPosseItem * * end();
        cSPUIPosseItem * * end() const;
        eastl::reverse_iterator<cSPUIPosseItem * const *> rbegin() const;
        eastl::reverse_iterator<cSPUIPosseItem * *> rbegin();
        eastl::reverse_iterator<cSPUIPosseItem * const *> rend() const;
        eastl::reverse_iterator<cSPUIPosseItem * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, cSPUIPosseItem * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        cSPUIPosseItem * * data();
        cSPUIPosseItem * * data() const;
        cSPUIPosseItem * * operator[](unsigned int);
        cSPUIPosseItem * * operator[](unsigned int) const;
        cSPUIPosseItem * * at(unsigned int);
        cSPUIPosseItem * * at(unsigned int) const;
        cSPUIPosseItem * * front();
        cSPUIPosseItem * * front() const;
        cSPUIPosseItem * * back();
        cSPUIPosseItem * * back() const;
        void push_back();
        void push_back(cSPUIPosseItem * *);
        void pop_back();
        void insert(cSPUIPosseItem * *, unsigned int, cSPUIPosseItem * *);
        cSPUIPosseItem * * insert(cSPUIPosseItem * *, cSPUIPosseItem * *);
        cSPUIPosseItem * * erase(cSPUIPosseItem * *, cSPUIPosseItem * *);
        cSPUIPosseItem * * erase(cSPUIPosseItem * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(cSPUIPosseItem * *);
    protected:
        void DoDestroyValues(cSPUIPosseItem * *, cSPUIPosseItem * *);
        void DoAssignValues(unsigned int, cSPUIPosseItem * *);
        void DoInsertValues(cSPUIPosseItem * *, unsigned int, cSPUIPosseItem * *);
        void DoInsertValue(cSPUIPosseItem * *, cSPUIPosseItem * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPUIPosseItem___eastl__fixed_vector_allocator_4_32_4_0_1___) == 0x14, "eastl::vector_cSPUIPosseItem___eastl__fixed_vector_allocator_4_32_4_0_1___ size mismatch vs pre-release PDB");
}
