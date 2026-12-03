#pragma once
namespace SP { class cBrushVertex; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cBrushVertex_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x578b1, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cBrushVertex_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cBrushVertex_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cBrushVertex_eastl__sp_vector_allocator_(const eastl::vector_SP__cBrushVertex_eastl__sp_vector_allocator_ *);
        vector_SP__cBrushVertex_eastl__sp_vector_allocator_(unsigned int, const SP::cBrushVertex *, const eastl::sp_vector_allocator *);
        vector_SP__cBrushVertex_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cBrushVertex_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cBrushVertex_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cBrushVertex_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cBrushVertex *);
        const SP::cBrushVertex * begin() const;
        SP::cBrushVertex * begin();
        const SP::cBrushVertex * end() const;
        SP::cBrushVertex * end();
        eastl::reverse_iterator<SP::cBrushVertex const *> rbegin() const;
        eastl::reverse_iterator<SP::cBrushVertex *> rbegin();
        eastl::reverse_iterator<SP::cBrushVertex const *> rend() const;
        eastl::reverse_iterator<SP::cBrushVertex *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cBrushVertex *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cBrushVertex * data() const;
        SP::cBrushVertex * data();
        const SP::cBrushVertex * operator[](unsigned int) const;
        SP::cBrushVertex * operator[](unsigned int);
        const SP::cBrushVertex * at(unsigned int) const;
        SP::cBrushVertex * at(unsigned int);
        const SP::cBrushVertex * front() const;
        SP::cBrushVertex * front();
        const SP::cBrushVertex * back() const;
        SP::cBrushVertex * back();
        void push_back();
        void push_back(const SP::cBrushVertex *);
        void pop_back();
        void insert(SP::cBrushVertex *, unsigned int, const SP::cBrushVertex *);
        SP::cBrushVertex * insert(SP::cBrushVertex *, const SP::cBrushVertex *);
        SP::cBrushVertex * erase(SP::cBrushVertex *, SP::cBrushVertex *);
        SP::cBrushVertex * erase(SP::cBrushVertex *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cBrushVertex *);
    protected:
        void DoDestroyValues(SP::cBrushVertex *, SP::cBrushVertex *);
        void DoAssignValues(unsigned int, const SP::cBrushVertex *);
        void DoInsertValues(SP::cBrushVertex *, unsigned int, const SP::cBrushVertex *);
        void DoInsertValue(SP::cBrushVertex *, const SP::cBrushVertex *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cBrushVertex_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cBrushVertex_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
