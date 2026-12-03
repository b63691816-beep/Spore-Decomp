#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class ik_constraint; }
#include "eastl/VectorBase_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14c38, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_(unsigned int, const nSPCreatureAnim::ik_constraint *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPCreatureAnim::ik_constraint *);
        const nSPCreatureAnim::ik_constraint * begin() const;
        nSPCreatureAnim::ik_constraint * begin();
        const nSPCreatureAnim::ik_constraint * end() const;
        nSPCreatureAnim::ik_constraint * end();
        eastl::reverse_iterator<nSPCreatureAnim::ik_constraint const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::ik_constraint *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::ik_constraint const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::ik_constraint *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPCreatureAnim::ik_constraint *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPCreatureAnim::ik_constraint * data() const;
        nSPCreatureAnim::ik_constraint * data();
        const nSPCreatureAnim::ik_constraint * operator[](unsigned int) const;
        nSPCreatureAnim::ik_constraint * operator[](unsigned int);
        const nSPCreatureAnim::ik_constraint * at(unsigned int) const;
        nSPCreatureAnim::ik_constraint * at(unsigned int);
        const nSPCreatureAnim::ik_constraint * front() const;
        nSPCreatureAnim::ik_constraint * front();
        const nSPCreatureAnim::ik_constraint * back() const;
        nSPCreatureAnim::ik_constraint * back();
        void push_back();
        void push_back(const nSPCreatureAnim::ik_constraint *);
        void pop_back();
        void insert(nSPCreatureAnim::ik_constraint *, unsigned int, const nSPCreatureAnim::ik_constraint *);
        nSPCreatureAnim::ik_constraint * insert(nSPCreatureAnim::ik_constraint *, const nSPCreatureAnim::ik_constraint *);
        nSPCreatureAnim::ik_constraint * erase(nSPCreatureAnim::ik_constraint *, nSPCreatureAnim::ik_constraint *);
        nSPCreatureAnim::ik_constraint * erase(nSPCreatureAnim::ik_constraint *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPCreatureAnim::ik_constraint *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::ik_constraint *, nSPCreatureAnim::ik_constraint *);
        void DoAssignValues(unsigned int, const nSPCreatureAnim::ik_constraint *);
        void DoInsertValues(nSPCreatureAnim::ik_constraint *, unsigned int, const nSPCreatureAnim::ik_constraint *);
        void DoInsertValue(nSPCreatureAnim::ik_constraint *, const nSPCreatureAnim::ik_constraint *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__ik_constraint_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
