#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class KeyValuePair_nSPCreatureAnim__group_gait_; }
#include "eastl/VectorBase_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_.h"
#include "nSPCreatureAnim/KeyValuePair_nSPCreatureAnim__group_gait_.h"
// Generated from App1.pdb TPI stream - type_index=0x1513a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_(unsigned int, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * begin() const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * begin();
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * end() const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * end();
        eastl::reverse_iterator<nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * data() const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * data();
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * operator[](unsigned int) const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * operator[](unsigned int);
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * at(unsigned int) const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * at(unsigned int);
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * front() const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * front();
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * back() const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * back();
        void push_back();
        void push_back(const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
        void pop_back();
        void insert(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *, unsigned int, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * insert(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * erase(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *, nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ * erase(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *, nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
        void DoAssignValues(unsigned int, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
        void DoInsertValues(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *, unsigned int, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
        void DoInsertValue(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__group_gait__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
