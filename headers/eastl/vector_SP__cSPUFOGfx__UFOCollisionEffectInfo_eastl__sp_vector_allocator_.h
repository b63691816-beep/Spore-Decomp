#pragma once
#include "SP/cSPUFOGfx_UFOCollisionEffectInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x11506, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cSPUFOGfx_UFOCollisionEffectInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPUFOGfx_UFOCollisionEffectInfo *);
        const SP::cSPUFOGfx_UFOCollisionEffectInfo * begin() const;
        SP::cSPUFOGfx_UFOCollisionEffectInfo * begin();
        const SP::cSPUFOGfx_UFOCollisionEffectInfo * end() const;
        SP::cSPUFOGfx_UFOCollisionEffectInfo * end();
        eastl::reverse_iterator<SP::cSPUFOGfx_UFOCollisionEffectInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPUFOGfx_UFOCollisionEffectInfo *> rbegin();
        eastl::reverse_iterator<SP::cSPUFOGfx_UFOCollisionEffectInfo const *> rend() const;
        eastl::reverse_iterator<SP::cSPUFOGfx_UFOCollisionEffectInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPUFOGfx_UFOCollisionEffectInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPUFOGfx_UFOCollisionEffectInfo * data() const;
        SP::cSPUFOGfx_UFOCollisionEffectInfo * data();
        const SP::cSPUFOGfx_UFOCollisionEffectInfo * operator[](unsigned int) const;
        SP::cSPUFOGfx_UFOCollisionEffectInfo * operator[](unsigned int);
        const SP::cSPUFOGfx_UFOCollisionEffectInfo * at(unsigned int) const;
        SP::cSPUFOGfx_UFOCollisionEffectInfo * at(unsigned int);
        const SP::cSPUFOGfx_UFOCollisionEffectInfo * front() const;
        SP::cSPUFOGfx_UFOCollisionEffectInfo * front();
        const SP::cSPUFOGfx_UFOCollisionEffectInfo * back() const;
        SP::cSPUFOGfx_UFOCollisionEffectInfo * back();
        void push_back();
        void push_back(const SP::cSPUFOGfx_UFOCollisionEffectInfo *);
        void pop_back();
        void insert(SP::cSPUFOGfx_UFOCollisionEffectInfo *, unsigned int, const SP::cSPUFOGfx_UFOCollisionEffectInfo *);
        SP::cSPUFOGfx_UFOCollisionEffectInfo * insert(SP::cSPUFOGfx_UFOCollisionEffectInfo *, const SP::cSPUFOGfx_UFOCollisionEffectInfo *);
        SP::cSPUFOGfx_UFOCollisionEffectInfo * erase(SP::cSPUFOGfx_UFOCollisionEffectInfo *, SP::cSPUFOGfx_UFOCollisionEffectInfo *);
        SP::cSPUFOGfx_UFOCollisionEffectInfo * erase(SP::cSPUFOGfx_UFOCollisionEffectInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPUFOGfx_UFOCollisionEffectInfo *);
    protected:
        void DoDestroyValues(SP::cSPUFOGfx_UFOCollisionEffectInfo *, SP::cSPUFOGfx_UFOCollisionEffectInfo *);
        void DoAssignValues(unsigned int, const SP::cSPUFOGfx_UFOCollisionEffectInfo *);
        void DoInsertValues(SP::cSPUFOGfx_UFOCollisionEffectInfo *, unsigned int, const SP::cSPUFOGfx_UFOCollisionEffectInfo *);
        void DoInsertValue(SP::cSPUFOGfx_UFOCollisionEffectInfo *, const SP::cSPUFOGfx_UFOCollisionEffectInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
