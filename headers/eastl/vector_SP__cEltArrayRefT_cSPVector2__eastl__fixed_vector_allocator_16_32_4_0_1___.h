#pragma once
#include "cSPVector2.h"
namespace SP { class cEltArrayRefT_cSPVector2_; }
namespace eastl { class fixed_vector_allocator_16_32_4_0_1_; }
#include "SP/cEltArrayRefT_cSPVector2_.h"
#include "eastl/VectorBase_SP__cEltArrayRefT_cSPVector2__eastl__fixed_vector_allocator_16_32_4_0_1___.h"
#include "eastl/fixed_vector_allocator_16_32_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x45481, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cEltArrayRefT_cSPVector2__eastl__fixed_vector_allocator_16_32_4_0_1___ : public eastl::VectorBase_SP__cEltArrayRefT_cSPVector2__eastl__fixed_vector_allocator_16_32_4_0_1___
    {
    public:
        vector_SP__cEltArrayRefT_cSPVector2__eastl__fixed_vector_allocator_16_32_4_0_1___(const eastl::vector_SP__cEltArrayRefT_cSPVector2__eastl__fixed_vector_allocator_16_32_4_0_1___ *);
        vector_SP__cEltArrayRefT_cSPVector2__eastl__fixed_vector_allocator_16_32_4_0_1___(unsigned int, const SP::cEltArrayRefT_cSPVector2_ *, const eastl::fixed_vector_allocator_16_32_4_0_1_ *);
        vector_SP__cEltArrayRefT_cSPVector2__eastl__fixed_vector_allocator_16_32_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_16_32_4_0_1_ *);
        vector_SP__cEltArrayRefT_cSPVector2__eastl__fixed_vector_allocator_16_32_4_0_1___(const eastl::fixed_vector_allocator_16_32_4_0_1_ *);
        ~vector_SP__cEltArrayRefT_cSPVector2__eastl__fixed_vector_allocator_16_32_4_0_1___();
        void swap(eastl::vector_SP__cEltArrayRefT_cSPVector2__eastl__fixed_vector_allocator_16_32_4_0_1___ *);
        void assign(unsigned int, const SP::cEltArrayRefT_cSPVector2_ *);
        const SP::cEltArrayRefT_cSPVector2_ * begin() const;
        SP::cEltArrayRefT_cSPVector2_ * begin();
        const SP::cEltArrayRefT_cSPVector2_ * end() const;
        SP::cEltArrayRefT_cSPVector2_ * end();
        eastl::reverse_iterator<SP::cEltArrayRefT_cSPVector2_ const *> rbegin() const;
        eastl::reverse_iterator<SP::cEltArrayRefT_cSPVector2_ *> rbegin();
        eastl::reverse_iterator<SP::cEltArrayRefT_cSPVector2_ const *> rend() const;
        eastl::reverse_iterator<SP::cEltArrayRefT_cSPVector2_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cEltArrayRefT_cSPVector2_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cEltArrayRefT_cSPVector2_ * data() const;
        SP::cEltArrayRefT_cSPVector2_ * data();
        const SP::cEltArrayRefT_cSPVector2_ * operator[](unsigned int) const;
        SP::cEltArrayRefT_cSPVector2_ * operator[](unsigned int);
        const SP::cEltArrayRefT_cSPVector2_ * at(unsigned int) const;
        SP::cEltArrayRefT_cSPVector2_ * at(unsigned int);
        const SP::cEltArrayRefT_cSPVector2_ * front() const;
        SP::cEltArrayRefT_cSPVector2_ * front();
        const SP::cEltArrayRefT_cSPVector2_ * back() const;
        SP::cEltArrayRefT_cSPVector2_ * back();
        void push_back();
        void push_back(const SP::cEltArrayRefT_cSPVector2_ *);
        void pop_back();
        void insert(SP::cEltArrayRefT_cSPVector2_ *, unsigned int, const SP::cEltArrayRefT_cSPVector2_ *);
        SP::cEltArrayRefT_cSPVector2_ * insert(SP::cEltArrayRefT_cSPVector2_ *, const SP::cEltArrayRefT_cSPVector2_ *);
        SP::cEltArrayRefT_cSPVector2_ * erase(SP::cEltArrayRefT_cSPVector2_ *, SP::cEltArrayRefT_cSPVector2_ *);
        SP::cEltArrayRefT_cSPVector2_ * erase(SP::cEltArrayRefT_cSPVector2_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cEltArrayRefT_cSPVector2_ *);
    protected:
        void DoDestroyValues(SP::cEltArrayRefT_cSPVector2_ *, SP::cEltArrayRefT_cSPVector2_ *);
        void DoAssignValues(unsigned int, const SP::cEltArrayRefT_cSPVector2_ *);
        void DoInsertValues(SP::cEltArrayRefT_cSPVector2_ *, unsigned int, const SP::cEltArrayRefT_cSPVector2_ *);
        void DoInsertValue(SP::cEltArrayRefT_cSPVector2_ *, const SP::cEltArrayRefT_cSPVector2_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cEltArrayRefT_cSPVector2__eastl__fixed_vector_allocator_16_32_4_0_1___) == 0x14, "eastl::vector_SP__cEltArrayRefT_cSPVector2__eastl__fixed_vector_allocator_16_32_4_0_1___ size mismatch vs pre-release PDB");
}
