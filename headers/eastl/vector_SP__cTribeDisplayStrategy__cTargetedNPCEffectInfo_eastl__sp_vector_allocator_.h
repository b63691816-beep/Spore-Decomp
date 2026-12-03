#pragma once
#include "EA/Swarm/tBufferFormat.h"
#include "EA/Swarm/cIRenderer.h"
#include "SP/cTribeDisplayStrategy_cTargetedNPCEffectInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x20800, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *);
        const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * begin() const;
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * begin();
        const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * end() const;
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * end();
        eastl::reverse_iterator<SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *> rbegin();
        eastl::reverse_iterator<SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo const *> rend() const;
        eastl::reverse_iterator<SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * data() const;
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * data();
        const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * operator[](unsigned int) const;
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * operator[](unsigned int);
        const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * at(unsigned int) const;
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * at(unsigned int);
        const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * front() const;
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * front();
        const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * back() const;
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * back();
        void push_back();
        void push_back(const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *);
        void pop_back();
        void insert(SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *, unsigned int, const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *);
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * insert(SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *, const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *);
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * erase(SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *, SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *);
        SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo * erase(SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *);
    protected:
        void DoDestroyValues(SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *, SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *);
        void DoAssignValues(unsigned int, const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *);
        void DoInsertValues(SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *, unsigned int, const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *);
        void DoInsertValue(SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *, const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
