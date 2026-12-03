#pragma once
#include "SP/cSeaTradeRoutesGfx.h"
namespace eastl { class fixed_vector_allocator_36_128_4_0_1_; }
#include "eastl/VectorBase_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___.h"
#include "eastl/fixed_vector_allocator_36_128_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c9db, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___ : public eastl::VectorBase_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___
    {
    public:
        vector_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___(const eastl::vector_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___ *);
        vector_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___(unsigned int, const SP::cSeaTradeRoutesGfx::cLocalVertex *, const eastl::fixed_vector_allocator_36_128_4_0_1_ *);
        vector_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_36_128_4_0_1_ *);
        vector_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___(const eastl::fixed_vector_allocator_36_128_4_0_1_ *);
        ~vector_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___();
        void swap(eastl::vector_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___ *);
        void assign(unsigned int, const SP::cSeaTradeRoutesGfx::cLocalVertex *);
        const SP::cSeaTradeRoutesGfx::cLocalVertex * begin() const;
        SP::cSeaTradeRoutesGfx::cLocalVertex * begin();
        const SP::cSeaTradeRoutesGfx::cLocalVertex * end() const;
        SP::cSeaTradeRoutesGfx::cLocalVertex * end();
        eastl::reverse_iterator<SP::cSeaTradeRoutesGfx::cLocalVertex const *> rbegin() const;
        eastl::reverse_iterator<SP::cSeaTradeRoutesGfx::cLocalVertex *> rbegin();
        eastl::reverse_iterator<SP::cSeaTradeRoutesGfx::cLocalVertex const *> rend() const;
        eastl::reverse_iterator<SP::cSeaTradeRoutesGfx::cLocalVertex *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSeaTradeRoutesGfx::cLocalVertex *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSeaTradeRoutesGfx::cLocalVertex * data() const;
        SP::cSeaTradeRoutesGfx::cLocalVertex * data();
        const SP::cSeaTradeRoutesGfx::cLocalVertex * operator[](unsigned int) const;
        SP::cSeaTradeRoutesGfx::cLocalVertex * operator[](unsigned int);
        const SP::cSeaTradeRoutesGfx::cLocalVertex * at(unsigned int) const;
        SP::cSeaTradeRoutesGfx::cLocalVertex * at(unsigned int);
        const SP::cSeaTradeRoutesGfx::cLocalVertex * front() const;
        SP::cSeaTradeRoutesGfx::cLocalVertex * front();
        const SP::cSeaTradeRoutesGfx::cLocalVertex * back() const;
        SP::cSeaTradeRoutesGfx::cLocalVertex * back();
        void push_back();
        void push_back(const SP::cSeaTradeRoutesGfx::cLocalVertex *);
        void pop_back();
        void insert(SP::cSeaTradeRoutesGfx::cLocalVertex *, unsigned int, const SP::cSeaTradeRoutesGfx::cLocalVertex *);
        SP::cSeaTradeRoutesGfx::cLocalVertex * insert(SP::cSeaTradeRoutesGfx::cLocalVertex *, const SP::cSeaTradeRoutesGfx::cLocalVertex *);
        SP::cSeaTradeRoutesGfx::cLocalVertex * erase(SP::cSeaTradeRoutesGfx::cLocalVertex *, SP::cSeaTradeRoutesGfx::cLocalVertex *);
        SP::cSeaTradeRoutesGfx::cLocalVertex * erase(SP::cSeaTradeRoutesGfx::cLocalVertex *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSeaTradeRoutesGfx::cLocalVertex *);
    protected:
        void DoDestroyValues(SP::cSeaTradeRoutesGfx::cLocalVertex *, SP::cSeaTradeRoutesGfx::cLocalVertex *);
        void DoAssignValues(unsigned int, const SP::cSeaTradeRoutesGfx::cLocalVertex *);
        void DoInsertValues(SP::cSeaTradeRoutesGfx::cLocalVertex *, unsigned int, const SP::cSeaTradeRoutesGfx::cLocalVertex *);
        void DoInsertValue(SP::cSeaTradeRoutesGfx::cLocalVertex *, const SP::cSeaTradeRoutesGfx::cLocalVertex *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___) == 0x14, "eastl::vector_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___ size mismatch vs pre-release PDB");
}
