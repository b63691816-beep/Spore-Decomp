#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class dynamics_foot; }
#include "eastl/VectorBase_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14e6b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_(unsigned int, nSPCreatureAnim::dynamics_foot * *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, nSPCreatureAnim::dynamics_foot * *);
        nSPCreatureAnim::dynamics_foot * * begin();
        nSPCreatureAnim::dynamics_foot * * begin() const;
        nSPCreatureAnim::dynamics_foot * * end();
        nSPCreatureAnim::dynamics_foot * * end() const;
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_foot * const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_foot * *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_foot * const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_foot * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, nSPCreatureAnim::dynamics_foot * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        nSPCreatureAnim::dynamics_foot * * data();
        nSPCreatureAnim::dynamics_foot * * data() const;
        nSPCreatureAnim::dynamics_foot * * operator[](unsigned int);
        nSPCreatureAnim::dynamics_foot * * operator[](unsigned int) const;
        nSPCreatureAnim::dynamics_foot * * at(unsigned int);
        nSPCreatureAnim::dynamics_foot * * at(unsigned int) const;
        nSPCreatureAnim::dynamics_foot * * front();
        nSPCreatureAnim::dynamics_foot * * front() const;
        nSPCreatureAnim::dynamics_foot * * back();
        nSPCreatureAnim::dynamics_foot * * back() const;
        void push_back();
        void push_back(nSPCreatureAnim::dynamics_foot * *);
        void pop_back();
        void insert(nSPCreatureAnim::dynamics_foot * *, unsigned int, nSPCreatureAnim::dynamics_foot * *);
        nSPCreatureAnim::dynamics_foot * * insert(nSPCreatureAnim::dynamics_foot * *, nSPCreatureAnim::dynamics_foot * *);
        nSPCreatureAnim::dynamics_foot * * erase(nSPCreatureAnim::dynamics_foot * *, nSPCreatureAnim::dynamics_foot * *);
        nSPCreatureAnim::dynamics_foot * * erase(nSPCreatureAnim::dynamics_foot * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(nSPCreatureAnim::dynamics_foot * *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::dynamics_foot * *, nSPCreatureAnim::dynamics_foot * *);
        void DoAssignValues(unsigned int, nSPCreatureAnim::dynamics_foot * *);
        void DoInsertValues(nSPCreatureAnim::dynamics_foot * *, unsigned int, nSPCreatureAnim::dynamics_foot * *);
        void DoInsertValue(nSPCreatureAnim::dynamics_foot * *, nSPCreatureAnim::dynamics_foot * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__dynamics_foot___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
