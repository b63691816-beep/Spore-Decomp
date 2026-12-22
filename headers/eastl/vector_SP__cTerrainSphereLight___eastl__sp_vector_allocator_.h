#pragma once
namespace SP { class cTerrainSphereLight; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTerrainSphereLight___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x6812, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTerrainSphereLight___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_(const eastl::vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_ *);
        vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_(unsigned int, SP::cTerrainSphereLight * *, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cTerrainSphereLight * *);
        SP::cTerrainSphereLight * * begin();
        SP::cTerrainSphereLight * * begin() const;
        SP::cTerrainSphereLight * * end();
        SP::cTerrainSphereLight * * end() const;
        eastl::reverse_iterator<SP::cTerrainSphereLight * const *> rbegin() const;
        eastl::reverse_iterator<SP::cTerrainSphereLight * *> rbegin();
        eastl::reverse_iterator<SP::cTerrainSphereLight * const *> rend() const;
        eastl::reverse_iterator<SP::cTerrainSphereLight * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cTerrainSphereLight * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cTerrainSphereLight * * data();
        SP::cTerrainSphereLight * * data() const;
        SP::cTerrainSphereLight * * operator[](unsigned int);
        SP::cTerrainSphereLight * * operator[](unsigned int) const;
        SP::cTerrainSphereLight * * at(unsigned int);
        SP::cTerrainSphereLight * * at(unsigned int) const;
        SP::cTerrainSphereLight * * front();
        SP::cTerrainSphereLight * * front() const;
        SP::cTerrainSphereLight * * back();
        SP::cTerrainSphereLight * * back() const;
        void push_back();
        void push_back(SP::cTerrainSphereLight * *);
        void pop_back();
        void insert(SP::cTerrainSphereLight * *, unsigned int, SP::cTerrainSphereLight * *);
        SP::cTerrainSphereLight * * insert(SP::cTerrainSphereLight * *, SP::cTerrainSphereLight * *);
        SP::cTerrainSphereLight * * erase(SP::cTerrainSphereLight * *, SP::cTerrainSphereLight * *);
        SP::cTerrainSphereLight * * erase(SP::cTerrainSphereLight * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cTerrainSphereLight * *);
    protected:
        void DoDestroyValues(SP::cTerrainSphereLight * *, SP::cTerrainSphereLight * *);
        void DoAssignValues(unsigned int, SP::cTerrainSphereLight * *);
        void DoInsertValues(SP::cTerrainSphereLight * *, unsigned int, SP::cTerrainSphereLight * *);
        void DoInsertValue(SP::cTerrainSphereLight * *, SP::cTerrainSphereLight * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
