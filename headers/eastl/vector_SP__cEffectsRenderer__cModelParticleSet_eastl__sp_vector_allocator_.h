#pragma once
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/AutoRefCount_SP__cStaticBuffer_.h"
#include "EA/AutoRefCount_SP__cEffectsModel_.h"
#include "EA/Swarm/tBufferFormat.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cBoundingBox.h"
#include "SP/cEffectsRenderer_cModelParticleSet.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x46113, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_(const eastl::vector_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_ *);
        vector_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_(unsigned int, const SP::cEffectsRenderer_cModelParticleSet *, const eastl::sp_vector_allocator *);
        vector_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cEffectsRenderer_cModelParticleSet *);
        const SP::cEffectsRenderer_cModelParticleSet * begin() const;
        SP::cEffectsRenderer_cModelParticleSet * begin();
        const SP::cEffectsRenderer_cModelParticleSet * end() const;
        SP::cEffectsRenderer_cModelParticleSet * end();
        eastl::reverse_iterator<SP::cEffectsRenderer_cModelParticleSet const *> rbegin() const;
        eastl::reverse_iterator<SP::cEffectsRenderer_cModelParticleSet *> rbegin();
        eastl::reverse_iterator<SP::cEffectsRenderer_cModelParticleSet const *> rend() const;
        eastl::reverse_iterator<SP::cEffectsRenderer_cModelParticleSet *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cEffectsRenderer_cModelParticleSet *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cEffectsRenderer_cModelParticleSet * data() const;
        SP::cEffectsRenderer_cModelParticleSet * data();
        const SP::cEffectsRenderer_cModelParticleSet * operator[](unsigned int) const;
        SP::cEffectsRenderer_cModelParticleSet * operator[](unsigned int);
        const SP::cEffectsRenderer_cModelParticleSet * at(unsigned int) const;
        SP::cEffectsRenderer_cModelParticleSet * at(unsigned int);
        const SP::cEffectsRenderer_cModelParticleSet * front() const;
        SP::cEffectsRenderer_cModelParticleSet * front();
        const SP::cEffectsRenderer_cModelParticleSet * back() const;
        SP::cEffectsRenderer_cModelParticleSet * back();
        void push_back();
        void push_back(const SP::cEffectsRenderer_cModelParticleSet *);
        void pop_back();
        void insert(SP::cEffectsRenderer_cModelParticleSet *, unsigned int, const SP::cEffectsRenderer_cModelParticleSet *);
        SP::cEffectsRenderer_cModelParticleSet * insert(SP::cEffectsRenderer_cModelParticleSet *, const SP::cEffectsRenderer_cModelParticleSet *);
        SP::cEffectsRenderer_cModelParticleSet * erase(SP::cEffectsRenderer_cModelParticleSet *, SP::cEffectsRenderer_cModelParticleSet *);
        SP::cEffectsRenderer_cModelParticleSet * erase(SP::cEffectsRenderer_cModelParticleSet *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cEffectsRenderer_cModelParticleSet *);
    protected:
        void DoDestroyValues(SP::cEffectsRenderer_cModelParticleSet *, SP::cEffectsRenderer_cModelParticleSet *);
        void DoAssignValues(unsigned int, const SP::cEffectsRenderer_cModelParticleSet *);
        void DoInsertValues(SP::cEffectsRenderer_cModelParticleSet *, unsigned int, const SP::cEffectsRenderer_cModelParticleSet *);
        void DoInsertValue(SP::cEffectsRenderer_cModelParticleSet *, const SP::cEffectsRenderer_cModelParticleSet *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
