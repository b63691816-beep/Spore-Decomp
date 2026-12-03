#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPUIAnimator__cAnimationInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xff6e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPUIAnimator__cAnimationInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPUIAnimator__cAnimationInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPUIAnimator__cAnimationInfo_eastl__sp_vector_allocator_(const eastl::vector_cSPUIAnimator__cAnimationInfo_eastl__sp_vector_allocator_ *);
        vector_cSPUIAnimator__cAnimationInfo_eastl__sp_vector_allocator_(unsigned int, const cSPUIAnimator::cAnimationInfo *, const eastl::sp_vector_allocator *);
        vector_cSPUIAnimator__cAnimationInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPUIAnimator__cAnimationInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPUIAnimator__cAnimationInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPUIAnimator__cAnimationInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cSPUIAnimator::cAnimationInfo *);
        const cSPUIAnimator::cAnimationInfo * begin() const;
        cSPUIAnimator::cAnimationInfo * begin();
        const cSPUIAnimator::cAnimationInfo * end() const;
        cSPUIAnimator::cAnimationInfo * end();
        eastl::reverse_iterator<cSPUIAnimator::cAnimationInfo const *> rbegin() const;
        eastl::reverse_iterator<cSPUIAnimator::cAnimationInfo *> rbegin();
        eastl::reverse_iterator<cSPUIAnimator::cAnimationInfo const *> rend() const;
        eastl::reverse_iterator<cSPUIAnimator::cAnimationInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPUIAnimator::cAnimationInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPUIAnimator::cAnimationInfo * data() const;
        cSPUIAnimator::cAnimationInfo * data();
        const cSPUIAnimator::cAnimationInfo * operator[](unsigned int) const;
        cSPUIAnimator::cAnimationInfo * operator[](unsigned int);
        const cSPUIAnimator::cAnimationInfo * at(unsigned int) const;
        cSPUIAnimator::cAnimationInfo * at(unsigned int);
        const cSPUIAnimator::cAnimationInfo * front() const;
        cSPUIAnimator::cAnimationInfo * front();
        const cSPUIAnimator::cAnimationInfo * back() const;
        cSPUIAnimator::cAnimationInfo * back();
        void push_back();
        void push_back(const cSPUIAnimator::cAnimationInfo *);
        void pop_back();
        void insert(cSPUIAnimator::cAnimationInfo *, unsigned int, const cSPUIAnimator::cAnimationInfo *);
        cSPUIAnimator::cAnimationInfo * insert(cSPUIAnimator::cAnimationInfo *, const cSPUIAnimator::cAnimationInfo *);
        cSPUIAnimator::cAnimationInfo * erase(cSPUIAnimator::cAnimationInfo *, cSPUIAnimator::cAnimationInfo *);
        cSPUIAnimator::cAnimationInfo * erase(cSPUIAnimator::cAnimationInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPUIAnimator::cAnimationInfo *);
    protected:
        void DoDestroyValues(cSPUIAnimator::cAnimationInfo *, cSPUIAnimator::cAnimationInfo *);
        void DoAssignValues(unsigned int, const cSPUIAnimator::cAnimationInfo *);
        void DoInsertValues(cSPUIAnimator::cAnimationInfo *, unsigned int, const cSPUIAnimator::cAnimationInfo *);
        void DoInsertValue(cSPUIAnimator::cAnimationInfo *, const cSPUIAnimator::cAnimationInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPUIAnimator__cAnimationInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPUIAnimator__cAnimationInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
