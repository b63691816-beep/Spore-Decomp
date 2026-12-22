#pragma once
#include "SP/cSpatialObjectView_tEffectInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x11443, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cSpatialObjectView_tEffectInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSpatialObjectView_tEffectInfo *);
        const SP::cSpatialObjectView_tEffectInfo * begin() const;
        SP::cSpatialObjectView_tEffectInfo * begin();
        const SP::cSpatialObjectView_tEffectInfo * end() const;
        SP::cSpatialObjectView_tEffectInfo * end();
        eastl::reverse_iterator<SP::cSpatialObjectView_tEffectInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cSpatialObjectView_tEffectInfo *> rbegin();
        eastl::reverse_iterator<SP::cSpatialObjectView_tEffectInfo const *> rend() const;
        eastl::reverse_iterator<SP::cSpatialObjectView_tEffectInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSpatialObjectView_tEffectInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSpatialObjectView_tEffectInfo * data() const;
        SP::cSpatialObjectView_tEffectInfo * data();
        const SP::cSpatialObjectView_tEffectInfo * operator[](unsigned int) const;
        SP::cSpatialObjectView_tEffectInfo * operator[](unsigned int);
        const SP::cSpatialObjectView_tEffectInfo * at(unsigned int) const;
        SP::cSpatialObjectView_tEffectInfo * at(unsigned int);
        const SP::cSpatialObjectView_tEffectInfo * front() const;
        SP::cSpatialObjectView_tEffectInfo * front();
        const SP::cSpatialObjectView_tEffectInfo * back() const;
        SP::cSpatialObjectView_tEffectInfo * back();
        void push_back();
        void push_back(const SP::cSpatialObjectView_tEffectInfo *);
        void pop_back();
        void insert(SP::cSpatialObjectView_tEffectInfo *, unsigned int, const SP::cSpatialObjectView_tEffectInfo *);
        SP::cSpatialObjectView_tEffectInfo * insert(SP::cSpatialObjectView_tEffectInfo *, const SP::cSpatialObjectView_tEffectInfo *);
        SP::cSpatialObjectView_tEffectInfo * erase(SP::cSpatialObjectView_tEffectInfo *, SP::cSpatialObjectView_tEffectInfo *);
        SP::cSpatialObjectView_tEffectInfo * erase(SP::cSpatialObjectView_tEffectInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSpatialObjectView_tEffectInfo *);
    protected:
        void DoDestroyValues(SP::cSpatialObjectView_tEffectInfo *, SP::cSpatialObjectView_tEffectInfo *);
        void DoAssignValues(unsigned int, const SP::cSpatialObjectView_tEffectInfo *);
        void DoInsertValues(SP::cSpatialObjectView_tEffectInfo *, unsigned int, const SP::cSpatialObjectView_tEffectInfo *);
        void DoInsertValue(SP::cSpatialObjectView_tEffectInfo *, const SP::cSpatialObjectView_tEffectInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
