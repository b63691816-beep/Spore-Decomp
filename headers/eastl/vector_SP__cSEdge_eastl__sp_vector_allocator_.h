#pragma once
namespace SP { class cSEdge; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSEdge_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47ec4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSEdge_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSEdge_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSEdge_eastl__sp_vector_allocator_(const eastl::vector_SP__cSEdge_eastl__sp_vector_allocator_ *);
        vector_SP__cSEdge_eastl__sp_vector_allocator_(unsigned int, const SP::cSEdge *, const eastl::sp_vector_allocator *);
        vector_SP__cSEdge_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSEdge_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSEdge_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSEdge_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSEdge *);
        const SP::cSEdge * begin() const;
        SP::cSEdge * begin();
        const SP::cSEdge * end() const;
        SP::cSEdge * end();
        eastl::reverse_iterator<SP::cSEdge const *> rbegin() const;
        eastl::reverse_iterator<SP::cSEdge *> rbegin();
        eastl::reverse_iterator<SP::cSEdge const *> rend() const;
        eastl::reverse_iterator<SP::cSEdge *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSEdge *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSEdge * data() const;
        SP::cSEdge * data();
        const SP::cSEdge * operator[](unsigned int) const;
        SP::cSEdge * operator[](unsigned int);
        const SP::cSEdge * at(unsigned int) const;
        SP::cSEdge * at(unsigned int);
        const SP::cSEdge * front() const;
        SP::cSEdge * front();
        const SP::cSEdge * back() const;
        SP::cSEdge * back();
        void push_back();
        void push_back(const SP::cSEdge *);
        void pop_back();
        void insert(SP::cSEdge *, unsigned int, const SP::cSEdge *);
        SP::cSEdge * insert(SP::cSEdge *, const SP::cSEdge *);
        SP::cSEdge * erase(SP::cSEdge *, SP::cSEdge *);
        SP::cSEdge * erase(SP::cSEdge *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSEdge *);
    protected:
        void DoDestroyValues(SP::cSEdge *, SP::cSEdge *);
        void DoAssignValues(unsigned int, const SP::cSEdge *);
        void DoInsertValues(SP::cSEdge *, unsigned int, const SP::cSEdge *);
        void DoInsertValue(SP::cSEdge *, const SP::cSEdge *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSEdge_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSEdge_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
