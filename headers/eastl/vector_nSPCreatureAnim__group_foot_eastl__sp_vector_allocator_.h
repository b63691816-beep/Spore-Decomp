#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class group_foot; }
#include "eastl/VectorBase_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14f72, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_(unsigned int, const nSPCreatureAnim::group_foot *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPCreatureAnim::group_foot *);
        const nSPCreatureAnim::group_foot * begin() const;
        nSPCreatureAnim::group_foot * begin();
        const nSPCreatureAnim::group_foot * end() const;
        nSPCreatureAnim::group_foot * end();
        eastl::reverse_iterator<nSPCreatureAnim::group_foot const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::group_foot *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::group_foot const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::group_foot *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPCreatureAnim::group_foot *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPCreatureAnim::group_foot * data() const;
        nSPCreatureAnim::group_foot * data();
        const nSPCreatureAnim::group_foot * operator[](unsigned int) const;
        nSPCreatureAnim::group_foot * operator[](unsigned int);
        const nSPCreatureAnim::group_foot * at(unsigned int) const;
        nSPCreatureAnim::group_foot * at(unsigned int);
        const nSPCreatureAnim::group_foot * front() const;
        nSPCreatureAnim::group_foot * front();
        const nSPCreatureAnim::group_foot * back() const;
        nSPCreatureAnim::group_foot * back();
        void push_back();
        void push_back(const nSPCreatureAnim::group_foot *);
        void pop_back();
        void insert(nSPCreatureAnim::group_foot *, unsigned int, const nSPCreatureAnim::group_foot *);
        nSPCreatureAnim::group_foot * insert(nSPCreatureAnim::group_foot *, const nSPCreatureAnim::group_foot *);
        nSPCreatureAnim::group_foot * erase(nSPCreatureAnim::group_foot *, nSPCreatureAnim::group_foot *);
        nSPCreatureAnim::group_foot * erase(nSPCreatureAnim::group_foot *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPCreatureAnim::group_foot *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::group_foot *, nSPCreatureAnim::group_foot *);
        void DoAssignValues(unsigned int, const nSPCreatureAnim::group_foot *);
        void DoInsertValues(nSPCreatureAnim::group_foot *, unsigned int, const nSPCreatureAnim::group_foot *);
        void DoInsertValue(nSPCreatureAnim::group_foot *, const nSPCreatureAnim::group_foot *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__group_foot_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
