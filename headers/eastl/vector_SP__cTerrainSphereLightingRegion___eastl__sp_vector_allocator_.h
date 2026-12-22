#pragma once
namespace SP { class cTerrainSphereLightingRegion; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x67bc, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_(const eastl::vector_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_ *);
        vector_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_(unsigned int, SP::cTerrainSphereLightingRegion * *, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cTerrainSphereLightingRegion * *);
        SP::cTerrainSphereLightingRegion * * begin();
        SP::cTerrainSphereLightingRegion * * begin() const;
        SP::cTerrainSphereLightingRegion * * end();
        SP::cTerrainSphereLightingRegion * * end() const;
        eastl::reverse_iterator<SP::cTerrainSphereLightingRegion * const *> rbegin() const;
        eastl::reverse_iterator<SP::cTerrainSphereLightingRegion * *> rbegin();
        eastl::reverse_iterator<SP::cTerrainSphereLightingRegion * const *> rend() const;
        eastl::reverse_iterator<SP::cTerrainSphereLightingRegion * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cTerrainSphereLightingRegion * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cTerrainSphereLightingRegion * * data();
        SP::cTerrainSphereLightingRegion * * data() const;
        SP::cTerrainSphereLightingRegion * * operator[](unsigned int);
        SP::cTerrainSphereLightingRegion * * operator[](unsigned int) const;
        SP::cTerrainSphereLightingRegion * * at(unsigned int);
        SP::cTerrainSphereLightingRegion * * at(unsigned int) const;
        SP::cTerrainSphereLightingRegion * * front();
        SP::cTerrainSphereLightingRegion * * front() const;
        SP::cTerrainSphereLightingRegion * * back();
        SP::cTerrainSphereLightingRegion * * back() const;
        void push_back();
        void push_back(SP::cTerrainSphereLightingRegion * *);
        void pop_back();
        void insert(SP::cTerrainSphereLightingRegion * *, unsigned int, SP::cTerrainSphereLightingRegion * *);
        SP::cTerrainSphereLightingRegion * * insert(SP::cTerrainSphereLightingRegion * *, SP::cTerrainSphereLightingRegion * *);
        SP::cTerrainSphereLightingRegion * * erase(SP::cTerrainSphereLightingRegion * *, SP::cTerrainSphereLightingRegion * *);
        SP::cTerrainSphereLightingRegion * * erase(SP::cTerrainSphereLightingRegion * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cTerrainSphereLightingRegion * *);
    protected:
        void DoDestroyValues(SP::cTerrainSphereLightingRegion * *, SP::cTerrainSphereLightingRegion * *);
        void DoAssignValues(unsigned int, SP::cTerrainSphereLightingRegion * *);
        void DoInsertValues(SP::cTerrainSphereLightingRegion * *, unsigned int, SP::cTerrainSphereLightingRegion * *);
        void DoInsertValue(SP::cTerrainSphereLightingRegion * *, SP::cTerrainSphereLightingRegion * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
