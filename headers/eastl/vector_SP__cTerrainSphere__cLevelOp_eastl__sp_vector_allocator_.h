#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "EA/Swarm/tBufferFormat.h"
#include "SP/tTerrainLevelType.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cTerrainSphere_cLevelOp.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x686f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_(const eastl::vector_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_ *);
        vector_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_(unsigned int, const SP::cTerrainSphere_cLevelOp *, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTerrainSphere_cLevelOp *);
        const SP::cTerrainSphere_cLevelOp * begin() const;
        SP::cTerrainSphere_cLevelOp * begin();
        const SP::cTerrainSphere_cLevelOp * end() const;
        SP::cTerrainSphere_cLevelOp * end();
        eastl::reverse_iterator<SP::cTerrainSphere_cLevelOp const *> rbegin() const;
        eastl::reverse_iterator<SP::cTerrainSphere_cLevelOp *> rbegin();
        eastl::reverse_iterator<SP::cTerrainSphere_cLevelOp const *> rend() const;
        eastl::reverse_iterator<SP::cTerrainSphere_cLevelOp *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTerrainSphere_cLevelOp *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTerrainSphere_cLevelOp * data() const;
        SP::cTerrainSphere_cLevelOp * data();
        const SP::cTerrainSphere_cLevelOp * operator[](unsigned int) const;
        SP::cTerrainSphere_cLevelOp * operator[](unsigned int);
        const SP::cTerrainSphere_cLevelOp * at(unsigned int) const;
        SP::cTerrainSphere_cLevelOp * at(unsigned int);
        const SP::cTerrainSphere_cLevelOp * front() const;
        SP::cTerrainSphere_cLevelOp * front();
        const SP::cTerrainSphere_cLevelOp * back() const;
        SP::cTerrainSphere_cLevelOp * back();
        void push_back();
        void push_back(const SP::cTerrainSphere_cLevelOp *);
        void pop_back();
        void insert(SP::cTerrainSphere_cLevelOp *, unsigned int, const SP::cTerrainSphere_cLevelOp *);
        SP::cTerrainSphere_cLevelOp * insert(SP::cTerrainSphere_cLevelOp *, const SP::cTerrainSphere_cLevelOp *);
        SP::cTerrainSphere_cLevelOp * erase(SP::cTerrainSphere_cLevelOp *, SP::cTerrainSphere_cLevelOp *);
        SP::cTerrainSphere_cLevelOp * erase(SP::cTerrainSphere_cLevelOp *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTerrainSphere_cLevelOp *);
    protected:
        void DoDestroyValues(SP::cTerrainSphere_cLevelOp *, SP::cTerrainSphere_cLevelOp *);
        void DoAssignValues(unsigned int, const SP::cTerrainSphere_cLevelOp *);
        void DoInsertValues(SP::cTerrainSphere_cLevelOp *, unsigned int, const SP::cTerrainSphere_cLevelOp *);
        void DoInsertValue(SP::cTerrainSphere_cLevelOp *, const SP::cTerrainSphere_cLevelOp *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
