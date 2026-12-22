#pragma once
namespace SP { class cRibbonFaceVertex; }
namespace eastl { class fixed_vector_allocator_20_7_4_0_1_; }
#include "eastl/VectorBase_SP__cRibbonFaceVertex_eastl__fixed_vector_allocator_20_7_4_0_1___.h"
#include "eastl/fixed_vector_allocator_20_7_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x577d8, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cRibbonFaceVertex_eastl__fixed_vector_allocator_20_7_4_0_1___ : public eastl::VectorBase_SP__cRibbonFaceVertex_eastl__fixed_vector_allocator_20_7_4_0_1___
    {
    public:
        vector_SP__cRibbonFaceVertex_eastl__fixed_vector_allocator_20_7_4_0_1___(const eastl::vector_SP__cRibbonFaceVertex_eastl__fixed_vector_allocator_20_7_4_0_1___ *);
        vector_SP__cRibbonFaceVertex_eastl__fixed_vector_allocator_20_7_4_0_1___(unsigned int, const SP::cRibbonFaceVertex *, const eastl::fixed_vector_allocator_20_7_4_0_1_ *);
        vector_SP__cRibbonFaceVertex_eastl__fixed_vector_allocator_20_7_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_20_7_4_0_1_ *);
        vector_SP__cRibbonFaceVertex_eastl__fixed_vector_allocator_20_7_4_0_1___(const eastl::fixed_vector_allocator_20_7_4_0_1_ *);
        ~vector_SP__cRibbonFaceVertex_eastl__fixed_vector_allocator_20_7_4_0_1___();
        void swap(eastl::vector_SP__cRibbonFaceVertex_eastl__fixed_vector_allocator_20_7_4_0_1___ *);
        void assign(unsigned int, const SP::cRibbonFaceVertex *);
        const SP::cRibbonFaceVertex * begin() const;
        SP::cRibbonFaceVertex * begin();
        const SP::cRibbonFaceVertex * end() const;
        SP::cRibbonFaceVertex * end();
        eastl::reverse_iterator<SP::cRibbonFaceVertex const *> rbegin() const;
        eastl::reverse_iterator<SP::cRibbonFaceVertex *> rbegin();
        eastl::reverse_iterator<SP::cRibbonFaceVertex const *> rend() const;
        eastl::reverse_iterator<SP::cRibbonFaceVertex *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cRibbonFaceVertex *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cRibbonFaceVertex * data() const;
        SP::cRibbonFaceVertex * data();
        const SP::cRibbonFaceVertex * operator[](unsigned int) const;
        SP::cRibbonFaceVertex * operator[](unsigned int);
        const SP::cRibbonFaceVertex * at(unsigned int) const;
        SP::cRibbonFaceVertex * at(unsigned int);
        const SP::cRibbonFaceVertex * front() const;
        SP::cRibbonFaceVertex * front();
        const SP::cRibbonFaceVertex * back() const;
        SP::cRibbonFaceVertex * back();
        void push_back();
        void push_back(const SP::cRibbonFaceVertex *);
        void pop_back();
        void insert(SP::cRibbonFaceVertex *, unsigned int, const SP::cRibbonFaceVertex *);
        SP::cRibbonFaceVertex * insert(SP::cRibbonFaceVertex *, const SP::cRibbonFaceVertex *);
        SP::cRibbonFaceVertex * erase(SP::cRibbonFaceVertex *, SP::cRibbonFaceVertex *);
        SP::cRibbonFaceVertex * erase(SP::cRibbonFaceVertex *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cRibbonFaceVertex *);
    protected:
        void DoDestroyValues(SP::cRibbonFaceVertex *, SP::cRibbonFaceVertex *);
        void DoAssignValues(unsigned int, const SP::cRibbonFaceVertex *);
        void DoInsertValues(SP::cRibbonFaceVertex *, unsigned int, const SP::cRibbonFaceVertex *);
        void DoInsertValue(SP::cRibbonFaceVertex *, const SP::cRibbonFaceVertex *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cRibbonFaceVertex_eastl__fixed_vector_allocator_20_7_4_0_1___) == 0x14, "eastl::vector_SP__cRibbonFaceVertex_eastl__fixed_vector_allocator_20_7_4_0_1___ size mismatch vs pre-release PDB");
}
