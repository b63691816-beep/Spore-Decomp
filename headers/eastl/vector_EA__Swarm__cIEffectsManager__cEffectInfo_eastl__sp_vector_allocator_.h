#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/Swarm/tWorldState.h"
#include "EA/Swarm/tTimelineType.h"
#include "EA/Swarm/cIEffectsManager_cEffectInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x31193, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cIEffectsManager_cEffectInfo *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cIEffectsManager_cEffectInfo *);
        const EA::Swarm::cIEffectsManager_cEffectInfo * begin() const;
        EA::Swarm::cIEffectsManager_cEffectInfo * begin();
        const EA::Swarm::cIEffectsManager_cEffectInfo * end() const;
        EA::Swarm::cIEffectsManager_cEffectInfo * end();
        eastl::reverse_iterator<EA::Swarm::cIEffectsManager_cEffectInfo const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cIEffectsManager_cEffectInfo *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cIEffectsManager_cEffectInfo const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cIEffectsManager_cEffectInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cIEffectsManager_cEffectInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cIEffectsManager_cEffectInfo * data() const;
        EA::Swarm::cIEffectsManager_cEffectInfo * data();
        const EA::Swarm::cIEffectsManager_cEffectInfo * operator[](unsigned int) const;
        EA::Swarm::cIEffectsManager_cEffectInfo * operator[](unsigned int);
        const EA::Swarm::cIEffectsManager_cEffectInfo * at(unsigned int) const;
        EA::Swarm::cIEffectsManager_cEffectInfo * at(unsigned int);
        const EA::Swarm::cIEffectsManager_cEffectInfo * front() const;
        EA::Swarm::cIEffectsManager_cEffectInfo * front();
        const EA::Swarm::cIEffectsManager_cEffectInfo * back() const;
        EA::Swarm::cIEffectsManager_cEffectInfo * back();
        void push_back();
        void push_back(const EA::Swarm::cIEffectsManager_cEffectInfo *);
        void pop_back();
        void insert(EA::Swarm::cIEffectsManager_cEffectInfo *, unsigned int, const EA::Swarm::cIEffectsManager_cEffectInfo *);
        EA::Swarm::cIEffectsManager_cEffectInfo * insert(EA::Swarm::cIEffectsManager_cEffectInfo *, const EA::Swarm::cIEffectsManager_cEffectInfo *);
        EA::Swarm::cIEffectsManager_cEffectInfo * erase(EA::Swarm::cIEffectsManager_cEffectInfo *, EA::Swarm::cIEffectsManager_cEffectInfo *);
        EA::Swarm::cIEffectsManager_cEffectInfo * erase(EA::Swarm::cIEffectsManager_cEffectInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cIEffectsManager_cEffectInfo *);
    protected:
        void DoDestroyValues(EA::Swarm::cIEffectsManager_cEffectInfo *, EA::Swarm::cIEffectsManager_cEffectInfo *);
        void DoAssignValues(unsigned int, const EA::Swarm::cIEffectsManager_cEffectInfo *);
        void DoInsertValues(EA::Swarm::cIEffectsManager_cEffectInfo *, unsigned int, const EA::Swarm::cIEffectsManager_cEffectInfo *);
        void DoInsertValue(EA::Swarm::cIEffectsManager_cEffectInfo *, const EA::Swarm::cIEffectsManager_cEffectInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
