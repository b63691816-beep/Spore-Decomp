#pragma once
#include "eastl/sp_vector_allocator.h"
#include "nSPSkinner/cMetaballDistributor_bone.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x35707, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cMetaballDistributor_bone *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cMetaballDistributor_bone *);
        const nSPSkinner::cMetaballDistributor_bone * begin() const;
        nSPSkinner::cMetaballDistributor_bone * begin();
        const nSPSkinner::cMetaballDistributor_bone * end() const;
        nSPSkinner::cMetaballDistributor_bone * end();
        eastl::reverse_iterator<nSPSkinner::cMetaballDistributor_bone const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cMetaballDistributor_bone *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cMetaballDistributor_bone const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cMetaballDistributor_bone *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cMetaballDistributor_bone *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cMetaballDistributor_bone * data() const;
        nSPSkinner::cMetaballDistributor_bone * data();
        const nSPSkinner::cMetaballDistributor_bone * operator[](unsigned int) const;
        nSPSkinner::cMetaballDistributor_bone * operator[](unsigned int);
        const nSPSkinner::cMetaballDistributor_bone * at(unsigned int) const;
        nSPSkinner::cMetaballDistributor_bone * at(unsigned int);
        const nSPSkinner::cMetaballDistributor_bone * front() const;
        nSPSkinner::cMetaballDistributor_bone * front();
        const nSPSkinner::cMetaballDistributor_bone * back() const;
        nSPSkinner::cMetaballDistributor_bone * back();
        void push_back();
        void push_back(const nSPSkinner::cMetaballDistributor_bone *);
        void pop_back();
        void insert(nSPSkinner::cMetaballDistributor_bone *, unsigned int, const nSPSkinner::cMetaballDistributor_bone *);
        nSPSkinner::cMetaballDistributor_bone * insert(nSPSkinner::cMetaballDistributor_bone *, const nSPSkinner::cMetaballDistributor_bone *);
        nSPSkinner::cMetaballDistributor_bone * erase(nSPSkinner::cMetaballDistributor_bone *, nSPSkinner::cMetaballDistributor_bone *);
        nSPSkinner::cMetaballDistributor_bone * erase(nSPSkinner::cMetaballDistributor_bone *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cMetaballDistributor_bone *);
    protected:
        void DoDestroyValues(nSPSkinner::cMetaballDistributor_bone *, nSPSkinner::cMetaballDistributor_bone *);
        void DoAssignValues(unsigned int, const nSPSkinner::cMetaballDistributor_bone *);
        void DoInsertValues(nSPSkinner::cMetaballDistributor_bone *, unsigned int, const nSPSkinner::cMetaballDistributor_bone *);
        void DoInsertValue(nSPSkinner::cMetaballDistributor_bone *, const nSPSkinner::cMetaballDistributor_bone *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cMetaballDistributor__bone_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
