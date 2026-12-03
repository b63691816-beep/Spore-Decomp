#pragma once
namespace SP { class cRibbonBrushPoly; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x23e7d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_(const eastl::vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_ *);
        vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_(unsigned int, const SP::cRibbonBrushPoly *, const eastl::sp_vector_allocator *);
        vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cRibbonBrushPoly *);
        const SP::cRibbonBrushPoly * begin() const;
        SP::cRibbonBrushPoly * begin();
        const SP::cRibbonBrushPoly * end() const;
        SP::cRibbonBrushPoly * end();
        eastl::reverse_iterator<SP::cRibbonBrushPoly const *> rbegin() const;
        eastl::reverse_iterator<SP::cRibbonBrushPoly *> rbegin();
        eastl::reverse_iterator<SP::cRibbonBrushPoly const *> rend() const;
        eastl::reverse_iterator<SP::cRibbonBrushPoly *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cRibbonBrushPoly *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cRibbonBrushPoly * data() const;
        SP::cRibbonBrushPoly * data();
        const SP::cRibbonBrushPoly * operator[](unsigned int) const;
        SP::cRibbonBrushPoly * operator[](unsigned int);
        const SP::cRibbonBrushPoly * at(unsigned int) const;
        SP::cRibbonBrushPoly * at(unsigned int);
        const SP::cRibbonBrushPoly * front() const;
        SP::cRibbonBrushPoly * front();
        const SP::cRibbonBrushPoly * back() const;
        SP::cRibbonBrushPoly * back();
        void push_back();
        void push_back(const SP::cRibbonBrushPoly *);
        void pop_back();
        void insert(SP::cRibbonBrushPoly *, unsigned int, const SP::cRibbonBrushPoly *);
        SP::cRibbonBrushPoly * insert(SP::cRibbonBrushPoly *, const SP::cRibbonBrushPoly *);
        SP::cRibbonBrushPoly * erase(SP::cRibbonBrushPoly *, SP::cRibbonBrushPoly *);
        SP::cRibbonBrushPoly * erase(SP::cRibbonBrushPoly *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cRibbonBrushPoly *);
    protected:
        void DoDestroyValues(SP::cRibbonBrushPoly *, SP::cRibbonBrushPoly *);
        void DoAssignValues(unsigned int, const SP::cRibbonBrushPoly *);
        void DoInsertValues(SP::cRibbonBrushPoly *, unsigned int, const SP::cRibbonBrushPoly *);
        void DoInsertValue(SP::cRibbonBrushPoly *, const SP::cRibbonBrushPoly *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
