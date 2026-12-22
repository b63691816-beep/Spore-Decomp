#pragma once
#include "cSPBoundingBox.h"
namespace eastl { class fixed_vector_allocator_24_16_4_0_1_; }
#include "eastl/VectorBase_cSPBoundingBox_eastl__fixed_vector_allocator_24_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_24_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x35f48, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPBoundingBox_eastl__fixed_vector_allocator_24_16_4_0_1___ : public eastl::VectorBase_cSPBoundingBox_eastl__fixed_vector_allocator_24_16_4_0_1___
    {
    public:
        vector_cSPBoundingBox_eastl__fixed_vector_allocator_24_16_4_0_1___(const eastl::vector_cSPBoundingBox_eastl__fixed_vector_allocator_24_16_4_0_1___ *);
        vector_cSPBoundingBox_eastl__fixed_vector_allocator_24_16_4_0_1___(unsigned int, const cSPBoundingBox *, const eastl::fixed_vector_allocator_24_16_4_0_1_ *);
        vector_cSPBoundingBox_eastl__fixed_vector_allocator_24_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_24_16_4_0_1_ *);
        vector_cSPBoundingBox_eastl__fixed_vector_allocator_24_16_4_0_1___(const eastl::fixed_vector_allocator_24_16_4_0_1_ *);
        ~vector_cSPBoundingBox_eastl__fixed_vector_allocator_24_16_4_0_1___();
        void swap(eastl::vector_cSPBoundingBox_eastl__fixed_vector_allocator_24_16_4_0_1___ *);
        void assign(unsigned int, const cSPBoundingBox *);
        const cSPBoundingBox * begin() const;
        cSPBoundingBox * begin();
        const cSPBoundingBox * end() const;
        cSPBoundingBox * end();
        eastl::reverse_iterator<cSPBoundingBox const *> rbegin() const;
        eastl::reverse_iterator<cSPBoundingBox *> rbegin();
        eastl::reverse_iterator<cSPBoundingBox const *> rend() const;
        eastl::reverse_iterator<cSPBoundingBox *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPBoundingBox *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPBoundingBox * data() const;
        cSPBoundingBox * data();
        const cSPBoundingBox * operator[](unsigned int) const;
        cSPBoundingBox * operator[](unsigned int);
        const cSPBoundingBox * at(unsigned int) const;
        cSPBoundingBox * at(unsigned int);
        const cSPBoundingBox * front() const;
        cSPBoundingBox * front();
        const cSPBoundingBox * back() const;
        cSPBoundingBox * back();
        void push_back();
        void push_back(const cSPBoundingBox *);
        void pop_back();
        void insert(cSPBoundingBox *, unsigned int, const cSPBoundingBox *);
        cSPBoundingBox * insert(cSPBoundingBox *, const cSPBoundingBox *);
        cSPBoundingBox * erase(cSPBoundingBox *, cSPBoundingBox *);
        cSPBoundingBox * erase(cSPBoundingBox *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPBoundingBox *);
    protected:
        void DoDestroyValues(cSPBoundingBox *, cSPBoundingBox *);
        void DoAssignValues(unsigned int, const cSPBoundingBox *);
        void DoInsertValues(cSPBoundingBox *, unsigned int, const cSPBoundingBox *);
        void DoInsertValue(cSPBoundingBox *, const cSPBoundingBox *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPBoundingBox_eastl__fixed_vector_allocator_24_16_4_0_1___) == 0x14, "eastl::vector_cSPBoundingBox_eastl__fixed_vector_allocator_24_16_4_0_1___ size mismatch vs pre-release PDB");
}
