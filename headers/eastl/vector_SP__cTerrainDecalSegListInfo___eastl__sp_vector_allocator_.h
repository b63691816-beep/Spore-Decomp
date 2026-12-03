#pragma once
namespace SP { class cTerrainDecalSegListInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x676f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_(const eastl::vector_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_ *);
        vector_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_(unsigned int, SP::cTerrainDecalSegListInfo * *, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cTerrainDecalSegListInfo * *);
        SP::cTerrainDecalSegListInfo * * begin();
        SP::cTerrainDecalSegListInfo * * begin() const;
        SP::cTerrainDecalSegListInfo * * end();
        SP::cTerrainDecalSegListInfo * * end() const;
        eastl::reverse_iterator<SP::cTerrainDecalSegListInfo * const *> rbegin() const;
        eastl::reverse_iterator<SP::cTerrainDecalSegListInfo * *> rbegin();
        eastl::reverse_iterator<SP::cTerrainDecalSegListInfo * const *> rend() const;
        eastl::reverse_iterator<SP::cTerrainDecalSegListInfo * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cTerrainDecalSegListInfo * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cTerrainDecalSegListInfo * * data();
        SP::cTerrainDecalSegListInfo * * data() const;
        SP::cTerrainDecalSegListInfo * * operator[](unsigned int);
        SP::cTerrainDecalSegListInfo * * operator[](unsigned int) const;
        SP::cTerrainDecalSegListInfo * * at(unsigned int);
        SP::cTerrainDecalSegListInfo * * at(unsigned int) const;
        SP::cTerrainDecalSegListInfo * * front();
        SP::cTerrainDecalSegListInfo * * front() const;
        SP::cTerrainDecalSegListInfo * * back();
        SP::cTerrainDecalSegListInfo * * back() const;
        void push_back();
        void push_back(SP::cTerrainDecalSegListInfo * *);
        void pop_back();
        void insert(SP::cTerrainDecalSegListInfo * *, unsigned int, SP::cTerrainDecalSegListInfo * *);
        SP::cTerrainDecalSegListInfo * * insert(SP::cTerrainDecalSegListInfo * *, SP::cTerrainDecalSegListInfo * *);
        SP::cTerrainDecalSegListInfo * * erase(SP::cTerrainDecalSegListInfo * *, SP::cTerrainDecalSegListInfo * *);
        SP::cTerrainDecalSegListInfo * * erase(SP::cTerrainDecalSegListInfo * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cTerrainDecalSegListInfo * *);
    protected:
        void DoDestroyValues(SP::cTerrainDecalSegListInfo * *, SP::cTerrainDecalSegListInfo * *);
        void DoAssignValues(unsigned int, SP::cTerrainDecalSegListInfo * *);
        void DoInsertValues(SP::cTerrainDecalSegListInfo * *, unsigned int, SP::cTerrainDecalSegListInfo * *);
        void DoInsertValue(SP::cTerrainDecalSegListInfo * *, SP::cTerrainDecalSegListInfo * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
