#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class KeyValuePair_nSPCreatureAnim__step_length_; }
#include "eastl/VectorBase_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_.h"
#include "nSPCreatureAnim/KeyValuePair_nSPCreatureAnim__step_length_.h"
// Generated from App1.pdb TPI stream - type_index=0x150cd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_(unsigned int, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * begin() const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * begin();
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * end() const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * end();
        eastl::reverse_iterator<nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * data() const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * data();
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * operator[](unsigned int) const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * operator[](unsigned int);
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * at(unsigned int) const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * at(unsigned int);
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * front() const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * front();
        const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * back() const;
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * back();
        void push_back();
        void push_back(const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
        void pop_back();
        void insert(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *, unsigned int, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * insert(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * erase(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *, nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
        nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ * erase(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *, nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
        void DoAssignValues(unsigned int, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
        void DoInsertValues(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *, unsigned int, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
        void DoInsertValue(nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *, const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__KeyValuePair_nSPCreatureAnim__step_length__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
