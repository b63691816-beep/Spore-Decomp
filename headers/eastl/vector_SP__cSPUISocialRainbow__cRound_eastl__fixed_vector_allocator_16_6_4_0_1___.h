#pragma once
// NOTE: "eastl/fixed_vector_SP__cSPUISocialRainbow__cRound_6_1_.h" intentionally
// NOT included here (Fix#43, redundant self-include cycle): that file derives
// from this one, and its type is unused in this file's own body.
#include "SP/cSPUISocialRainbow_cRound.h"
namespace eastl { class fixed_vector_allocator_16_6_4_0_1_; }
#include "eastl/VectorBase_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___.h"
#include "eastl/fixed_vector_allocator_16_6_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1afb0, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___ : public eastl::VectorBase_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___
    {
    public:
        vector_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___(const eastl::vector_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___ *);
        vector_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___(unsigned int, const SP::cSPUISocialRainbow_cRound *, const eastl::fixed_vector_allocator_16_6_4_0_1_ *);
        vector_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_16_6_4_0_1_ *);
        vector_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___(const eastl::fixed_vector_allocator_16_6_4_0_1_ *);
        ~vector_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___();
        void swap(eastl::vector_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___ *);
        void assign(unsigned int, const SP::cSPUISocialRainbow_cRound *);
        const SP::cSPUISocialRainbow_cRound * begin() const;
        SP::cSPUISocialRainbow_cRound * begin();
        const SP::cSPUISocialRainbow_cRound * end() const;
        SP::cSPUISocialRainbow_cRound * end();
        eastl::reverse_iterator<SP::cSPUISocialRainbow_cRound const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPUISocialRainbow_cRound *> rbegin();
        eastl::reverse_iterator<SP::cSPUISocialRainbow_cRound const *> rend() const;
        eastl::reverse_iterator<SP::cSPUISocialRainbow_cRound *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPUISocialRainbow_cRound *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPUISocialRainbow_cRound * data() const;
        SP::cSPUISocialRainbow_cRound * data();
        const SP::cSPUISocialRainbow_cRound * operator[](unsigned int) const;
        SP::cSPUISocialRainbow_cRound * operator[](unsigned int);
        const SP::cSPUISocialRainbow_cRound * at(unsigned int) const;
        SP::cSPUISocialRainbow_cRound * at(unsigned int);
        const SP::cSPUISocialRainbow_cRound * front() const;
        SP::cSPUISocialRainbow_cRound * front();
        const SP::cSPUISocialRainbow_cRound * back() const;
        SP::cSPUISocialRainbow_cRound * back();
        void push_back();
        void push_back(const SP::cSPUISocialRainbow_cRound *);
        void pop_back();
        void insert(SP::cSPUISocialRainbow_cRound *, unsigned int, const SP::cSPUISocialRainbow_cRound *);
        SP::cSPUISocialRainbow_cRound * insert(SP::cSPUISocialRainbow_cRound *, const SP::cSPUISocialRainbow_cRound *);
        SP::cSPUISocialRainbow_cRound * erase(SP::cSPUISocialRainbow_cRound *, SP::cSPUISocialRainbow_cRound *);
        SP::cSPUISocialRainbow_cRound * erase(SP::cSPUISocialRainbow_cRound *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPUISocialRainbow_cRound *);
    protected:
        void DoDestroyValues(SP::cSPUISocialRainbow_cRound *, SP::cSPUISocialRainbow_cRound *);
        void DoAssignValues(unsigned int, const SP::cSPUISocialRainbow_cRound *);
        void DoInsertValues(SP::cSPUISocialRainbow_cRound *, unsigned int, const SP::cSPUISocialRainbow_cRound *);
        void DoInsertValue(SP::cSPUISocialRainbow_cRound *, const SP::cSPUISocialRainbow_cRound *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___) == 0x14, "eastl::vector_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___ size mismatch vs pre-release PDB");
}
