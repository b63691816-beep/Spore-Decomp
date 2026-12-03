#pragma once
namespace SP { class cTerrainSphereDecal; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x66cd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_(const eastl::vector_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_ *);
        vector_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_(unsigned int, SP::cTerrainSphereDecal * *, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cTerrainSphereDecal * *);
        SP::cTerrainSphereDecal * * begin();
        SP::cTerrainSphereDecal * * begin() const;
        SP::cTerrainSphereDecal * * end();
        SP::cTerrainSphereDecal * * end() const;
        eastl::reverse_iterator<SP::cTerrainSphereDecal * const *> rbegin() const;
        eastl::reverse_iterator<SP::cTerrainSphereDecal * *> rbegin();
        eastl::reverse_iterator<SP::cTerrainSphereDecal * const *> rend() const;
        eastl::reverse_iterator<SP::cTerrainSphereDecal * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cTerrainSphereDecal * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cTerrainSphereDecal * * data();
        SP::cTerrainSphereDecal * * data() const;
        SP::cTerrainSphereDecal * * operator[](unsigned int);
        SP::cTerrainSphereDecal * * operator[](unsigned int) const;
        SP::cTerrainSphereDecal * * at(unsigned int);
        SP::cTerrainSphereDecal * * at(unsigned int) const;
        SP::cTerrainSphereDecal * * front();
        SP::cTerrainSphereDecal * * front() const;
        SP::cTerrainSphereDecal * * back();
        SP::cTerrainSphereDecal * * back() const;
        void push_back();
        void push_back(SP::cTerrainSphereDecal * *);
        void pop_back();
        void insert(SP::cTerrainSphereDecal * *, unsigned int, SP::cTerrainSphereDecal * *);
        SP::cTerrainSphereDecal * * insert(SP::cTerrainSphereDecal * *, SP::cTerrainSphereDecal * *);
        SP::cTerrainSphereDecal * * erase(SP::cTerrainSphereDecal * *, SP::cTerrainSphereDecal * *);
        SP::cTerrainSphereDecal * * erase(SP::cTerrainSphereDecal * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cTerrainSphereDecal * *);
    protected:
        void DoDestroyValues(SP::cTerrainSphereDecal * *, SP::cTerrainSphereDecal * *);
        void DoAssignValues(unsigned int, SP::cTerrainSphereDecal * *);
        void DoInsertValues(SP::cTerrainSphereDecal * *, unsigned int, SP::cTerrainSphereDecal * *);
        void DoInsertValue(SP::cTerrainSphereDecal * *, SP::cTerrainSphereDecal * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
