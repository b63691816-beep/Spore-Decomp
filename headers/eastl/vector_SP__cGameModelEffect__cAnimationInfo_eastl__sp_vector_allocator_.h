#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIComponent_.h"
#include "eastl/sp_vector_allocator.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cGameModelEffect_cAnimationInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c243, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cGameModelEffect_cAnimationInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cGameModelEffect_cAnimationInfo *);
        const SP::cGameModelEffect_cAnimationInfo * begin() const;
        SP::cGameModelEffect_cAnimationInfo * begin();
        const SP::cGameModelEffect_cAnimationInfo * end() const;
        SP::cGameModelEffect_cAnimationInfo * end();
        eastl::reverse_iterator<SP::cGameModelEffect_cAnimationInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cGameModelEffect_cAnimationInfo *> rbegin();
        eastl::reverse_iterator<SP::cGameModelEffect_cAnimationInfo const *> rend() const;
        eastl::reverse_iterator<SP::cGameModelEffect_cAnimationInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cGameModelEffect_cAnimationInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cGameModelEffect_cAnimationInfo * data() const;
        SP::cGameModelEffect_cAnimationInfo * data();
        const SP::cGameModelEffect_cAnimationInfo * operator[](unsigned int) const;
        SP::cGameModelEffect_cAnimationInfo * operator[](unsigned int);
        const SP::cGameModelEffect_cAnimationInfo * at(unsigned int) const;
        SP::cGameModelEffect_cAnimationInfo * at(unsigned int);
        const SP::cGameModelEffect_cAnimationInfo * front() const;
        SP::cGameModelEffect_cAnimationInfo * front();
        const SP::cGameModelEffect_cAnimationInfo * back() const;
        SP::cGameModelEffect_cAnimationInfo * back();
        void push_back();
        void push_back(const SP::cGameModelEffect_cAnimationInfo *);
        void pop_back();
        void insert(SP::cGameModelEffect_cAnimationInfo *, unsigned int, const SP::cGameModelEffect_cAnimationInfo *);
        SP::cGameModelEffect_cAnimationInfo * insert(SP::cGameModelEffect_cAnimationInfo *, const SP::cGameModelEffect_cAnimationInfo *);
        SP::cGameModelEffect_cAnimationInfo * erase(SP::cGameModelEffect_cAnimationInfo *, SP::cGameModelEffect_cAnimationInfo *);
        SP::cGameModelEffect_cAnimationInfo * erase(SP::cGameModelEffect_cAnimationInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cGameModelEffect_cAnimationInfo *);
    protected:
        void DoDestroyValues(SP::cGameModelEffect_cAnimationInfo *, SP::cGameModelEffect_cAnimationInfo *);
        void DoAssignValues(unsigned int, const SP::cGameModelEffect_cAnimationInfo *);
        void DoInsertValues(SP::cGameModelEffect_cAnimationInfo *, unsigned int, const SP::cGameModelEffect_cAnimationInfo *);
        void DoInsertValue(SP::cGameModelEffect_cAnimationInfo *, const SP::cGameModelEffect_cAnimationInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGameModelEffect__cAnimationInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
