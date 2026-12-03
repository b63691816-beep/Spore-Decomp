#pragma once
#include "SP/cLandTradeRoutesGfx.h"
namespace eastl { class fixed_vector_allocator_36_128_4_0_1_; }
#include "eastl/VectorBase_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___.h"
#include "eastl/fixed_vector_allocator_36_128_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ca4f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___ : public eastl::VectorBase_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___
    {
    public:
        vector_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___(const eastl::vector_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___ *);
        vector_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___(unsigned int, const SP::cLandTradeRoutesGfx::cLocalVertex *, const eastl::fixed_vector_allocator_36_128_4_0_1_ *);
        vector_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_36_128_4_0_1_ *);
        vector_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___(const eastl::fixed_vector_allocator_36_128_4_0_1_ *);
        ~vector_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___();
        void swap(eastl::vector_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___ *);
        void assign(unsigned int, const SP::cLandTradeRoutesGfx::cLocalVertex *);
        const SP::cLandTradeRoutesGfx::cLocalVertex * begin() const;
        SP::cLandTradeRoutesGfx::cLocalVertex * begin();
        const SP::cLandTradeRoutesGfx::cLocalVertex * end() const;
        SP::cLandTradeRoutesGfx::cLocalVertex * end();
        eastl::reverse_iterator<SP::cLandTradeRoutesGfx::cLocalVertex const *> rbegin() const;
        eastl::reverse_iterator<SP::cLandTradeRoutesGfx::cLocalVertex *> rbegin();
        eastl::reverse_iterator<SP::cLandTradeRoutesGfx::cLocalVertex const *> rend() const;
        eastl::reverse_iterator<SP::cLandTradeRoutesGfx::cLocalVertex *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cLandTradeRoutesGfx::cLocalVertex *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cLandTradeRoutesGfx::cLocalVertex * data() const;
        SP::cLandTradeRoutesGfx::cLocalVertex * data();
        const SP::cLandTradeRoutesGfx::cLocalVertex * operator[](unsigned int) const;
        SP::cLandTradeRoutesGfx::cLocalVertex * operator[](unsigned int);
        const SP::cLandTradeRoutesGfx::cLocalVertex * at(unsigned int) const;
        SP::cLandTradeRoutesGfx::cLocalVertex * at(unsigned int);
        const SP::cLandTradeRoutesGfx::cLocalVertex * front() const;
        SP::cLandTradeRoutesGfx::cLocalVertex * front();
        const SP::cLandTradeRoutesGfx::cLocalVertex * back() const;
        SP::cLandTradeRoutesGfx::cLocalVertex * back();
        void push_back();
        void push_back(const SP::cLandTradeRoutesGfx::cLocalVertex *);
        void pop_back();
        void insert(SP::cLandTradeRoutesGfx::cLocalVertex *, unsigned int, const SP::cLandTradeRoutesGfx::cLocalVertex *);
        SP::cLandTradeRoutesGfx::cLocalVertex * insert(SP::cLandTradeRoutesGfx::cLocalVertex *, const SP::cLandTradeRoutesGfx::cLocalVertex *);
        SP::cLandTradeRoutesGfx::cLocalVertex * erase(SP::cLandTradeRoutesGfx::cLocalVertex *, SP::cLandTradeRoutesGfx::cLocalVertex *);
        SP::cLandTradeRoutesGfx::cLocalVertex * erase(SP::cLandTradeRoutesGfx::cLocalVertex *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cLandTradeRoutesGfx::cLocalVertex *);
    protected:
        void DoDestroyValues(SP::cLandTradeRoutesGfx::cLocalVertex *, SP::cLandTradeRoutesGfx::cLocalVertex *);
        void DoAssignValues(unsigned int, const SP::cLandTradeRoutesGfx::cLocalVertex *);
        void DoInsertValues(SP::cLandTradeRoutesGfx::cLocalVertex *, unsigned int, const SP::cLandTradeRoutesGfx::cLocalVertex *);
        void DoInsertValue(SP::cLandTradeRoutesGfx::cLocalVertex *, const SP::cLandTradeRoutesGfx::cLocalVertex *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___) == 0x14, "eastl::vector_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___ size mismatch vs pre-release PDB");
}
