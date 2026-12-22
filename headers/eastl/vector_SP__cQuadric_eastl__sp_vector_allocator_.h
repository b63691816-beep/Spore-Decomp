#pragma once
namespace SP { class cQuadric; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cQuadric_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47e87, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cQuadric_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cQuadric_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cQuadric_eastl__sp_vector_allocator_(const eastl::vector_SP__cQuadric_eastl__sp_vector_allocator_ *);
        vector_SP__cQuadric_eastl__sp_vector_allocator_(unsigned int, const SP::cQuadric *, const eastl::sp_vector_allocator *);
        vector_SP__cQuadric_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cQuadric_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cQuadric_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cQuadric_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cQuadric *);
        const SP::cQuadric * begin() const;
        SP::cQuadric * begin();
        const SP::cQuadric * end() const;
        SP::cQuadric * end();
        eastl::reverse_iterator<SP::cQuadric const *> rbegin() const;
        eastl::reverse_iterator<SP::cQuadric *> rbegin();
        eastl::reverse_iterator<SP::cQuadric const *> rend() const;
        eastl::reverse_iterator<SP::cQuadric *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cQuadric *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cQuadric * data() const;
        SP::cQuadric * data();
        const SP::cQuadric * operator[](unsigned int) const;
        SP::cQuadric * operator[](unsigned int);
        const SP::cQuadric * at(unsigned int) const;
        SP::cQuadric * at(unsigned int);
        const SP::cQuadric * front() const;
        SP::cQuadric * front();
        const SP::cQuadric * back() const;
        SP::cQuadric * back();
        void push_back();
        void push_back(const SP::cQuadric *);
        void pop_back();
        void insert(SP::cQuadric *, unsigned int, const SP::cQuadric *);
        SP::cQuadric * insert(SP::cQuadric *, const SP::cQuadric *);
        SP::cQuadric * erase(SP::cQuadric *, SP::cQuadric *);
        SP::cQuadric * erase(SP::cQuadric *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cQuadric *);
    protected:
        void DoDestroyValues(SP::cQuadric *, SP::cQuadric *);
        void DoAssignValues(unsigned int, const SP::cQuadric *);
        void DoInsertValues(SP::cQuadric *, unsigned int, const SP::cQuadric *);
        void DoInsertValue(SP::cQuadric *, const SP::cQuadric *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cQuadric_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cQuadric_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
