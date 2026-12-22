#pragma once
namespace SP { class cVertex_PC_2D; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cVertex_PC_2D_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x45798, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cVertex_PC_2D_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cVertex_PC_2D_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cVertex_PC_2D_eastl__sp_vector_allocator_(const eastl::vector_SP__cVertex_PC_2D_eastl__sp_vector_allocator_ *);
        vector_SP__cVertex_PC_2D_eastl__sp_vector_allocator_(unsigned int, const SP::cVertex_PC_2D *, const eastl::sp_vector_allocator *);
        vector_SP__cVertex_PC_2D_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cVertex_PC_2D_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cVertex_PC_2D_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cVertex_PC_2D_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cVertex_PC_2D *);
        const SP::cVertex_PC_2D * begin() const;
        SP::cVertex_PC_2D * begin();
        const SP::cVertex_PC_2D * end() const;
        SP::cVertex_PC_2D * end();
        eastl::reverse_iterator<SP::cVertex_PC_2D const *> rbegin() const;
        eastl::reverse_iterator<SP::cVertex_PC_2D *> rbegin();
        eastl::reverse_iterator<SP::cVertex_PC_2D const *> rend() const;
        eastl::reverse_iterator<SP::cVertex_PC_2D *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cVertex_PC_2D *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cVertex_PC_2D * data() const;
        SP::cVertex_PC_2D * data();
        const SP::cVertex_PC_2D * operator[](unsigned int) const;
        SP::cVertex_PC_2D * operator[](unsigned int);
        const SP::cVertex_PC_2D * at(unsigned int) const;
        SP::cVertex_PC_2D * at(unsigned int);
        const SP::cVertex_PC_2D * front() const;
        SP::cVertex_PC_2D * front();
        const SP::cVertex_PC_2D * back() const;
        SP::cVertex_PC_2D * back();
        void push_back();
        void push_back(const SP::cVertex_PC_2D *);
        void pop_back();
        void insert(SP::cVertex_PC_2D *, const SP::cVertex_PC_2D *, const SP::cVertex_PC_2D *);
        void insert(SP::cVertex_PC_2D *, unsigned int, const SP::cVertex_PC_2D *);
        SP::cVertex_PC_2D * insert(SP::cVertex_PC_2D *, const SP::cVertex_PC_2D *);
        SP::cVertex_PC_2D * erase(SP::cVertex_PC_2D *, SP::cVertex_PC_2D *);
        SP::cVertex_PC_2D * erase(SP::cVertex_PC_2D *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cVertex_PC_2D *);
    protected:
        void DoDestroyValues(SP::cVertex_PC_2D *, SP::cVertex_PC_2D *);
        void DoAssignValues(unsigned int, const SP::cVertex_PC_2D *);
        void DoInsertValues(SP::cVertex_PC_2D *, unsigned int, const SP::cVertex_PC_2D *);
        void DoInsertValue(SP::cVertex_PC_2D *, const SP::cVertex_PC_2D *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cVertex_PC_2D_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cVertex_PC_2D_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
