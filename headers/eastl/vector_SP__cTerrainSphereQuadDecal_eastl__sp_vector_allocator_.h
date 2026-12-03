#pragma once
namespace SP { class cTerrainSphereQuadDecal; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x57874, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_(const eastl::vector_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_ *);
        vector_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_(unsigned int, const SP::cTerrainSphereQuadDecal *, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTerrainSphereQuadDecal *);
        const SP::cTerrainSphereQuadDecal * begin() const;
        SP::cTerrainSphereQuadDecal * begin();
        const SP::cTerrainSphereQuadDecal * end() const;
        SP::cTerrainSphereQuadDecal * end();
        eastl::reverse_iterator<SP::cTerrainSphereQuadDecal const *> rbegin() const;
        eastl::reverse_iterator<SP::cTerrainSphereQuadDecal *> rbegin();
        eastl::reverse_iterator<SP::cTerrainSphereQuadDecal const *> rend() const;
        eastl::reverse_iterator<SP::cTerrainSphereQuadDecal *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTerrainSphereQuadDecal *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTerrainSphereQuadDecal * data() const;
        SP::cTerrainSphereQuadDecal * data();
        const SP::cTerrainSphereQuadDecal * operator[](unsigned int) const;
        SP::cTerrainSphereQuadDecal * operator[](unsigned int);
        const SP::cTerrainSphereQuadDecal * at(unsigned int) const;
        SP::cTerrainSphereQuadDecal * at(unsigned int);
        const SP::cTerrainSphereQuadDecal * front() const;
        SP::cTerrainSphereQuadDecal * front();
        const SP::cTerrainSphereQuadDecal * back() const;
        SP::cTerrainSphereQuadDecal * back();
        void push_back();
        void push_back(const SP::cTerrainSphereQuadDecal *);
        void pop_back();
        void insert(SP::cTerrainSphereQuadDecal *, unsigned int, const SP::cTerrainSphereQuadDecal *);
        SP::cTerrainSphereQuadDecal * insert(SP::cTerrainSphereQuadDecal *, const SP::cTerrainSphereQuadDecal *);
        SP::cTerrainSphereQuadDecal * erase(SP::cTerrainSphereQuadDecal *, SP::cTerrainSphereQuadDecal *);
        SP::cTerrainSphereQuadDecal * erase(SP::cTerrainSphereQuadDecal *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTerrainSphereQuadDecal *);
    protected:
        void DoDestroyValues(SP::cTerrainSphereQuadDecal *, SP::cTerrainSphereQuadDecal *);
        void DoAssignValues(unsigned int, const SP::cTerrainSphereQuadDecal *);
        void DoInsertValues(SP::cTerrainSphereQuadDecal *, unsigned int, const SP::cTerrainSphereQuadDecal *);
        void DoInsertValue(SP::cTerrainSphereQuadDecal *, const SP::cTerrainSphereQuadDecal *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
