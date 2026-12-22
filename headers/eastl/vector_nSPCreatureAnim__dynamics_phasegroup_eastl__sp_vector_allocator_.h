#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class dynamics_phasegroup; }
#include "eastl/VectorBase_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1505f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_(unsigned int, const nSPCreatureAnim::dynamics_phasegroup *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPCreatureAnim::dynamics_phasegroup *);
        const nSPCreatureAnim::dynamics_phasegroup * begin() const;
        nSPCreatureAnim::dynamics_phasegroup * begin();
        const nSPCreatureAnim::dynamics_phasegroup * end() const;
        nSPCreatureAnim::dynamics_phasegroup * end();
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_phasegroup const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_phasegroup *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_phasegroup const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_phasegroup *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPCreatureAnim::dynamics_phasegroup *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPCreatureAnim::dynamics_phasegroup * data() const;
        nSPCreatureAnim::dynamics_phasegroup * data();
        const nSPCreatureAnim::dynamics_phasegroup * operator[](unsigned int) const;
        nSPCreatureAnim::dynamics_phasegroup * operator[](unsigned int);
        const nSPCreatureAnim::dynamics_phasegroup * at(unsigned int) const;
        nSPCreatureAnim::dynamics_phasegroup * at(unsigned int);
        const nSPCreatureAnim::dynamics_phasegroup * front() const;
        nSPCreatureAnim::dynamics_phasegroup * front();
        const nSPCreatureAnim::dynamics_phasegroup * back() const;
        nSPCreatureAnim::dynamics_phasegroup * back();
        void push_back();
        void push_back(const nSPCreatureAnim::dynamics_phasegroup *);
        void pop_back();
        void insert(nSPCreatureAnim::dynamics_phasegroup *, unsigned int, const nSPCreatureAnim::dynamics_phasegroup *);
        nSPCreatureAnim::dynamics_phasegroup * insert(nSPCreatureAnim::dynamics_phasegroup *, const nSPCreatureAnim::dynamics_phasegroup *);
        nSPCreatureAnim::dynamics_phasegroup * erase(nSPCreatureAnim::dynamics_phasegroup *, nSPCreatureAnim::dynamics_phasegroup *);
        nSPCreatureAnim::dynamics_phasegroup * erase(nSPCreatureAnim::dynamics_phasegroup *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPCreatureAnim::dynamics_phasegroup *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::dynamics_phasegroup *, nSPCreatureAnim::dynamics_phasegroup *);
        void DoAssignValues(unsigned int, const nSPCreatureAnim::dynamics_phasegroup *);
        void DoInsertValues(nSPCreatureAnim::dynamics_phasegroup *, unsigned int, const nSPCreatureAnim::dynamics_phasegroup *);
        void DoInsertValue(nSPCreatureAnim::dynamics_phasegroup *, const nSPCreatureAnim::dynamics_phasegroup *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__dynamics_phasegroup_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
