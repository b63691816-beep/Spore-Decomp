#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class dynamics_vertebra; }
#include "eastl/VectorBase_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14fdd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_(unsigned int, const nSPCreatureAnim::dynamics_vertebra *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPCreatureAnim::dynamics_vertebra *);
        const nSPCreatureAnim::dynamics_vertebra * begin() const;
        nSPCreatureAnim::dynamics_vertebra * begin();
        const nSPCreatureAnim::dynamics_vertebra * end() const;
        nSPCreatureAnim::dynamics_vertebra * end();
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_vertebra const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_vertebra *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_vertebra const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_vertebra *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPCreatureAnim::dynamics_vertebra *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPCreatureAnim::dynamics_vertebra * data() const;
        nSPCreatureAnim::dynamics_vertebra * data();
        const nSPCreatureAnim::dynamics_vertebra * operator[](unsigned int) const;
        nSPCreatureAnim::dynamics_vertebra * operator[](unsigned int);
        const nSPCreatureAnim::dynamics_vertebra * at(unsigned int) const;
        nSPCreatureAnim::dynamics_vertebra * at(unsigned int);
        const nSPCreatureAnim::dynamics_vertebra * front() const;
        nSPCreatureAnim::dynamics_vertebra * front();
        const nSPCreatureAnim::dynamics_vertebra * back() const;
        nSPCreatureAnim::dynamics_vertebra * back();
        void push_back();
        void push_back(const nSPCreatureAnim::dynamics_vertebra *);
        void pop_back();
        void insert(nSPCreatureAnim::dynamics_vertebra *, unsigned int, const nSPCreatureAnim::dynamics_vertebra *);
        nSPCreatureAnim::dynamics_vertebra * insert(nSPCreatureAnim::dynamics_vertebra *, const nSPCreatureAnim::dynamics_vertebra *);
        nSPCreatureAnim::dynamics_vertebra * erase(nSPCreatureAnim::dynamics_vertebra *, nSPCreatureAnim::dynamics_vertebra *);
        nSPCreatureAnim::dynamics_vertebra * erase(nSPCreatureAnim::dynamics_vertebra *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPCreatureAnim::dynamics_vertebra *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::dynamics_vertebra *, nSPCreatureAnim::dynamics_vertebra *);
        void DoAssignValues(unsigned int, const nSPCreatureAnim::dynamics_vertebra *);
        void DoInsertValues(nSPCreatureAnim::dynamics_vertebra *, unsigned int, const nSPCreatureAnim::dynamics_vertebra *);
        void DoInsertValue(nSPCreatureAnim::dynamics_vertebra *, const nSPCreatureAnim::dynamics_vertebra *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__dynamics_vertebra_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
