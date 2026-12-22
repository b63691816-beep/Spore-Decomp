#pragma once
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/AutoRefCount_SP__cStaticBuffer_.h"
#include "EA/AutoRefCount_SP__cEffectsModel_.h"
#include "EA/Swarm/tBufferFormat.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cBoundingBox.h"
#include "SP/cEffectsRenderer_cTextureParticleSet.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x460da, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_(const eastl::vector_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_ *);
        vector_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_(unsigned int, const SP::cEffectsRenderer_cTextureParticleSet *, const eastl::sp_vector_allocator *);
        vector_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cEffectsRenderer_cTextureParticleSet *);
        const SP::cEffectsRenderer_cTextureParticleSet * begin() const;
        SP::cEffectsRenderer_cTextureParticleSet * begin();
        const SP::cEffectsRenderer_cTextureParticleSet * end() const;
        SP::cEffectsRenderer_cTextureParticleSet * end();
        eastl::reverse_iterator<SP::cEffectsRenderer_cTextureParticleSet const *> rbegin() const;
        eastl::reverse_iterator<SP::cEffectsRenderer_cTextureParticleSet *> rbegin();
        eastl::reverse_iterator<SP::cEffectsRenderer_cTextureParticleSet const *> rend() const;
        eastl::reverse_iterator<SP::cEffectsRenderer_cTextureParticleSet *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cEffectsRenderer_cTextureParticleSet *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cEffectsRenderer_cTextureParticleSet * data() const;
        SP::cEffectsRenderer_cTextureParticleSet * data();
        const SP::cEffectsRenderer_cTextureParticleSet * operator[](unsigned int) const;
        SP::cEffectsRenderer_cTextureParticleSet * operator[](unsigned int);
        const SP::cEffectsRenderer_cTextureParticleSet * at(unsigned int) const;
        SP::cEffectsRenderer_cTextureParticleSet * at(unsigned int);
        const SP::cEffectsRenderer_cTextureParticleSet * front() const;
        SP::cEffectsRenderer_cTextureParticleSet * front();
        const SP::cEffectsRenderer_cTextureParticleSet * back() const;
        SP::cEffectsRenderer_cTextureParticleSet * back();
        void push_back();
        void push_back(const SP::cEffectsRenderer_cTextureParticleSet *);
        void pop_back();
        void insert(SP::cEffectsRenderer_cTextureParticleSet *, unsigned int, const SP::cEffectsRenderer_cTextureParticleSet *);
        SP::cEffectsRenderer_cTextureParticleSet * insert(SP::cEffectsRenderer_cTextureParticleSet *, const SP::cEffectsRenderer_cTextureParticleSet *);
        SP::cEffectsRenderer_cTextureParticleSet * erase(SP::cEffectsRenderer_cTextureParticleSet *, SP::cEffectsRenderer_cTextureParticleSet *);
        SP::cEffectsRenderer_cTextureParticleSet * erase(SP::cEffectsRenderer_cTextureParticleSet *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cEffectsRenderer_cTextureParticleSet *);
    protected:
        void DoDestroyValues(SP::cEffectsRenderer_cTextureParticleSet *, SP::cEffectsRenderer_cTextureParticleSet *);
        void DoAssignValues(unsigned int, const SP::cEffectsRenderer_cTextureParticleSet *);
        void DoInsertValues(SP::cEffectsRenderer_cTextureParticleSet *, unsigned int, const SP::cEffectsRenderer_cTextureParticleSet *);
        void DoInsertValue(SP::cEffectsRenderer_cTextureParticleSet *, const SP::cEffectsRenderer_cTextureParticleSet *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
