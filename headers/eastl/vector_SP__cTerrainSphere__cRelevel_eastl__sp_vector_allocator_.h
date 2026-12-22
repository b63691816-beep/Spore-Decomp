#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "EA/Swarm/tBufferFormat.h"
#include "SP/tTerrainLevelType.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cTerrainSphere_cRelevel.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x6902, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_(const eastl::vector_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_ *);
        vector_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_(unsigned int, const SP::cTerrainSphere_cRelevel *, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTerrainSphere_cRelevel *);
        const SP::cTerrainSphere_cRelevel * begin() const;
        SP::cTerrainSphere_cRelevel * begin();
        const SP::cTerrainSphere_cRelevel * end() const;
        SP::cTerrainSphere_cRelevel * end();
        eastl::reverse_iterator<SP::cTerrainSphere_cRelevel const *> rbegin() const;
        eastl::reverse_iterator<SP::cTerrainSphere_cRelevel *> rbegin();
        eastl::reverse_iterator<SP::cTerrainSphere_cRelevel const *> rend() const;
        eastl::reverse_iterator<SP::cTerrainSphere_cRelevel *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTerrainSphere_cRelevel *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTerrainSphere_cRelevel * data() const;
        SP::cTerrainSphere_cRelevel * data();
        const SP::cTerrainSphere_cRelevel * operator[](unsigned int) const;
        SP::cTerrainSphere_cRelevel * operator[](unsigned int);
        const SP::cTerrainSphere_cRelevel * at(unsigned int) const;
        SP::cTerrainSphere_cRelevel * at(unsigned int);
        const SP::cTerrainSphere_cRelevel * front() const;
        SP::cTerrainSphere_cRelevel * front();
        const SP::cTerrainSphere_cRelevel * back() const;
        SP::cTerrainSphere_cRelevel * back();
        void push_back();
        void push_back(const SP::cTerrainSphere_cRelevel *);
        void pop_back();
        void insert(SP::cTerrainSphere_cRelevel *, unsigned int, const SP::cTerrainSphere_cRelevel *);
        SP::cTerrainSphere_cRelevel * insert(SP::cTerrainSphere_cRelevel *, const SP::cTerrainSphere_cRelevel *);
        SP::cTerrainSphere_cRelevel * erase(SP::cTerrainSphere_cRelevel *, SP::cTerrainSphere_cRelevel *);
        SP::cTerrainSphere_cRelevel * erase(SP::cTerrainSphere_cRelevel *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTerrainSphere_cRelevel *);
    protected:
        void DoDestroyValues(SP::cTerrainSphere_cRelevel *, SP::cTerrainSphere_cRelevel *);
        void DoAssignValues(unsigned int, const SP::cTerrainSphere_cRelevel *);
        void DoInsertValues(SP::cTerrainSphere_cRelevel *, unsigned int, const SP::cTerrainSphere_cRelevel *);
        void DoInsertValue(SP::cTerrainSphere_cRelevel *, const SP::cTerrainSphere_cRelevel *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
