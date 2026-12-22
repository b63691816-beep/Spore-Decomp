#pragma once
namespace cSPUIAnimationSequence { class cAnimInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPUIAnimationSequence__cAnimInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x10d4a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPUIAnimationSequence__cAnimInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPUIAnimationSequence__cAnimInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPUIAnimationSequence__cAnimInfo_eastl__sp_vector_allocator_(const eastl::vector_cSPUIAnimationSequence__cAnimInfo_eastl__sp_vector_allocator_ *);
        vector_cSPUIAnimationSequence__cAnimInfo_eastl__sp_vector_allocator_(unsigned int, const cSPUIAnimationSequence::cAnimInfo *, const eastl::sp_vector_allocator *);
        vector_cSPUIAnimationSequence__cAnimInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPUIAnimationSequence__cAnimInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPUIAnimationSequence__cAnimInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPUIAnimationSequence__cAnimInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cSPUIAnimationSequence::cAnimInfo *);
        const cSPUIAnimationSequence::cAnimInfo * begin() const;
        cSPUIAnimationSequence::cAnimInfo * begin();
        const cSPUIAnimationSequence::cAnimInfo * end() const;
        cSPUIAnimationSequence::cAnimInfo * end();
        eastl::reverse_iterator<cSPUIAnimationSequence::cAnimInfo const *> rbegin() const;
        eastl::reverse_iterator<cSPUIAnimationSequence::cAnimInfo *> rbegin();
        eastl::reverse_iterator<cSPUIAnimationSequence::cAnimInfo const *> rend() const;
        eastl::reverse_iterator<cSPUIAnimationSequence::cAnimInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPUIAnimationSequence::cAnimInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPUIAnimationSequence::cAnimInfo * data() const;
        cSPUIAnimationSequence::cAnimInfo * data();
        const cSPUIAnimationSequence::cAnimInfo * operator[](unsigned int) const;
        cSPUIAnimationSequence::cAnimInfo * operator[](unsigned int);
        const cSPUIAnimationSequence::cAnimInfo * at(unsigned int) const;
        cSPUIAnimationSequence::cAnimInfo * at(unsigned int);
        const cSPUIAnimationSequence::cAnimInfo * front() const;
        cSPUIAnimationSequence::cAnimInfo * front();
        const cSPUIAnimationSequence::cAnimInfo * back() const;
        cSPUIAnimationSequence::cAnimInfo * back();
        void push_back();
        void push_back(const cSPUIAnimationSequence::cAnimInfo *);
        void pop_back();
        void insert(cSPUIAnimationSequence::cAnimInfo *, unsigned int, const cSPUIAnimationSequence::cAnimInfo *);
        cSPUIAnimationSequence::cAnimInfo * insert(cSPUIAnimationSequence::cAnimInfo *, const cSPUIAnimationSequence::cAnimInfo *);
        cSPUIAnimationSequence::cAnimInfo * erase(cSPUIAnimationSequence::cAnimInfo *, cSPUIAnimationSequence::cAnimInfo *);
        cSPUIAnimationSequence::cAnimInfo * erase(cSPUIAnimationSequence::cAnimInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPUIAnimationSequence::cAnimInfo *);
    protected:
        void DoDestroyValues(cSPUIAnimationSequence::cAnimInfo *, cSPUIAnimationSequence::cAnimInfo *);
        void DoAssignValues(unsigned int, const cSPUIAnimationSequence::cAnimInfo *);
        void DoInsertValues(cSPUIAnimationSequence::cAnimInfo *, unsigned int, const cSPUIAnimationSequence::cAnimInfo *);
        void DoInsertValue(cSPUIAnimationSequence::cAnimInfo *, const cSPUIAnimationSequence::cAnimInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPUIAnimationSequence__cAnimInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPUIAnimationSequence__cAnimInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
