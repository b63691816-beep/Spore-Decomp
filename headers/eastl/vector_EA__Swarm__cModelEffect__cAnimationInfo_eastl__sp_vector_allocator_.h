#pragma once
#include "EA/Swarm/cIVisualEffect.h"
// Note: intentionally NOT including "EA/Swarm/cModelEffect.h"
// (circular include - see cCollection vector-header fix notes for the
// identical shape). Only #include'd from cModelEffect.h.
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cModelEffect__cAnimationInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e2c5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cModelEffect__cAnimationInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cModelEffect__cAnimationInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cModelEffect__cAnimationInfo_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cModelEffect__cAnimationInfo_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cModelEffect__cAnimationInfo_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cModelEffect::cAnimationInfo *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cModelEffect__cAnimationInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cModelEffect__cAnimationInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cModelEffect__cAnimationInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cModelEffect__cAnimationInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cModelEffect::cAnimationInfo *);
        const EA::Swarm::cModelEffect::cAnimationInfo * begin() const;
        EA::Swarm::cModelEffect::cAnimationInfo * begin();
        const EA::Swarm::cModelEffect::cAnimationInfo * end() const;
        EA::Swarm::cModelEffect::cAnimationInfo * end();
        eastl::reverse_iterator<EA::Swarm::cModelEffect::cAnimationInfo const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cModelEffect::cAnimationInfo *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cModelEffect::cAnimationInfo const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cModelEffect::cAnimationInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cModelEffect::cAnimationInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cModelEffect::cAnimationInfo * data() const;
        EA::Swarm::cModelEffect::cAnimationInfo * data();
        const EA::Swarm::cModelEffect::cAnimationInfo * operator[](unsigned int) const;
        EA::Swarm::cModelEffect::cAnimationInfo * operator[](unsigned int);
        const EA::Swarm::cModelEffect::cAnimationInfo * at(unsigned int) const;
        EA::Swarm::cModelEffect::cAnimationInfo * at(unsigned int);
        const EA::Swarm::cModelEffect::cAnimationInfo * front() const;
        EA::Swarm::cModelEffect::cAnimationInfo * front();
        const EA::Swarm::cModelEffect::cAnimationInfo * back() const;
        EA::Swarm::cModelEffect::cAnimationInfo * back();
        void push_back();
        void push_back(const EA::Swarm::cModelEffect::cAnimationInfo *);
        void pop_back();
        void insert(EA::Swarm::cModelEffect::cAnimationInfo *, unsigned int, const EA::Swarm::cModelEffect::cAnimationInfo *);
        EA::Swarm::cModelEffect::cAnimationInfo * insert(EA::Swarm::cModelEffect::cAnimationInfo *, const EA::Swarm::cModelEffect::cAnimationInfo *);
        EA::Swarm::cModelEffect::cAnimationInfo * erase(EA::Swarm::cModelEffect::cAnimationInfo *, EA::Swarm::cModelEffect::cAnimationInfo *);
        EA::Swarm::cModelEffect::cAnimationInfo * erase(EA::Swarm::cModelEffect::cAnimationInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cModelEffect::cAnimationInfo *);
    protected:
        void DoDestroyValues(EA::Swarm::cModelEffect::cAnimationInfo *, EA::Swarm::cModelEffect::cAnimationInfo *);
        void DoAssignValues(unsigned int, const EA::Swarm::cModelEffect::cAnimationInfo *);
        void DoInsertValues(EA::Swarm::cModelEffect::cAnimationInfo *, unsigned int, const EA::Swarm::cModelEffect::cAnimationInfo *);
        void DoInsertValue(EA::Swarm::cModelEffect::cAnimationInfo *, const EA::Swarm::cModelEffect::cAnimationInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cModelEffect__cAnimationInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cModelEffect__cAnimationInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
