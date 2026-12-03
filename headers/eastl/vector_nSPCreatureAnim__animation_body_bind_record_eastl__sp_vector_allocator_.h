#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class animation_body_bind_record; }
#include "eastl/VectorBase_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2a38b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_(unsigned int, const nSPCreatureAnim::animation_body_bind_record *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPCreatureAnim::animation_body_bind_record *);
        const nSPCreatureAnim::animation_body_bind_record * begin() const;
        nSPCreatureAnim::animation_body_bind_record * begin();
        const nSPCreatureAnim::animation_body_bind_record * end() const;
        nSPCreatureAnim::animation_body_bind_record * end();
        eastl::reverse_iterator<nSPCreatureAnim::animation_body_bind_record const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::animation_body_bind_record *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::animation_body_bind_record const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::animation_body_bind_record *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPCreatureAnim::animation_body_bind_record *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPCreatureAnim::animation_body_bind_record * data() const;
        nSPCreatureAnim::animation_body_bind_record * data();
        const nSPCreatureAnim::animation_body_bind_record * operator[](unsigned int) const;
        nSPCreatureAnim::animation_body_bind_record * operator[](unsigned int);
        const nSPCreatureAnim::animation_body_bind_record * at(unsigned int) const;
        nSPCreatureAnim::animation_body_bind_record * at(unsigned int);
        const nSPCreatureAnim::animation_body_bind_record * front() const;
        nSPCreatureAnim::animation_body_bind_record * front();
        const nSPCreatureAnim::animation_body_bind_record * back() const;
        nSPCreatureAnim::animation_body_bind_record * back();
        void push_back();
        void push_back(const nSPCreatureAnim::animation_body_bind_record *);
        void pop_back();
        void insert(nSPCreatureAnim::animation_body_bind_record *, unsigned int, const nSPCreatureAnim::animation_body_bind_record *);
        nSPCreatureAnim::animation_body_bind_record * insert(nSPCreatureAnim::animation_body_bind_record *, const nSPCreatureAnim::animation_body_bind_record *);
        nSPCreatureAnim::animation_body_bind_record * erase(nSPCreatureAnim::animation_body_bind_record *, nSPCreatureAnim::animation_body_bind_record *);
        nSPCreatureAnim::animation_body_bind_record * erase(nSPCreatureAnim::animation_body_bind_record *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPCreatureAnim::animation_body_bind_record *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::animation_body_bind_record *, nSPCreatureAnim::animation_body_bind_record *);
        void DoAssignValues(unsigned int, const nSPCreatureAnim::animation_body_bind_record *);
        void DoInsertValues(nSPCreatureAnim::animation_body_bind_record *, unsigned int, const nSPCreatureAnim::animation_body_bind_record *);
        void DoInsertValue(nSPCreatureAnim::animation_body_bind_record *, const nSPCreatureAnim::animation_body_bind_record *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__animation_body_bind_record_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
