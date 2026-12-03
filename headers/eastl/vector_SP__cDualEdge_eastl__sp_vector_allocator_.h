#pragma once
namespace SP { class cDualEdge; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cDualEdge_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47f93, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cDualEdge_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cDualEdge_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cDualEdge_eastl__sp_vector_allocator_(const eastl::vector_SP__cDualEdge_eastl__sp_vector_allocator_ *);
        vector_SP__cDualEdge_eastl__sp_vector_allocator_(unsigned int, const SP::cDualEdge *, const eastl::sp_vector_allocator *);
        vector_SP__cDualEdge_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cDualEdge_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cDualEdge_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cDualEdge_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cDualEdge *);
        const SP::cDualEdge * begin() const;
        SP::cDualEdge * begin();
        const SP::cDualEdge * end() const;
        SP::cDualEdge * end();
        eastl::reverse_iterator<SP::cDualEdge const *> rbegin() const;
        eastl::reverse_iterator<SP::cDualEdge *> rbegin();
        eastl::reverse_iterator<SP::cDualEdge const *> rend() const;
        eastl::reverse_iterator<SP::cDualEdge *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cDualEdge *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cDualEdge * data() const;
        SP::cDualEdge * data();
        const SP::cDualEdge * operator[](unsigned int) const;
        SP::cDualEdge * operator[](unsigned int);
        const SP::cDualEdge * at(unsigned int) const;
        SP::cDualEdge * at(unsigned int);
        const SP::cDualEdge * front() const;
        SP::cDualEdge * front();
        const SP::cDualEdge * back() const;
        SP::cDualEdge * back();
        void push_back();
        void push_back(const SP::cDualEdge *);
        void pop_back();
        void insert(SP::cDualEdge *, unsigned int, const SP::cDualEdge *);
        SP::cDualEdge * insert(SP::cDualEdge *, const SP::cDualEdge *);
        SP::cDualEdge * erase(SP::cDualEdge *, SP::cDualEdge *);
        SP::cDualEdge * erase(SP::cDualEdge *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cDualEdge *);
    protected:
        void DoDestroyValues(SP::cDualEdge *, SP::cDualEdge *);
        void DoAssignValues(unsigned int, const SP::cDualEdge *);
        void DoInsertValues(SP::cDualEdge *, unsigned int, const SP::cDualEdge *);
        void DoInsertValue(SP::cDualEdge *, const SP::cDualEdge *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cDualEdge_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cDualEdge_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
