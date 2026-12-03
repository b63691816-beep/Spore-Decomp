#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class dynamics_root; }
#include "eastl/VectorBase_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14eb6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_(unsigned int, const nSPCreatureAnim::dynamics_root *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPCreatureAnim::dynamics_root *);
        const nSPCreatureAnim::dynamics_root * begin() const;
        nSPCreatureAnim::dynamics_root * begin();
        const nSPCreatureAnim::dynamics_root * end() const;
        nSPCreatureAnim::dynamics_root * end();
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_root const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_root *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_root const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::dynamics_root *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPCreatureAnim::dynamics_root *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPCreatureAnim::dynamics_root * data() const;
        nSPCreatureAnim::dynamics_root * data();
        const nSPCreatureAnim::dynamics_root * operator[](unsigned int) const;
        nSPCreatureAnim::dynamics_root * operator[](unsigned int);
        const nSPCreatureAnim::dynamics_root * at(unsigned int) const;
        nSPCreatureAnim::dynamics_root * at(unsigned int);
        const nSPCreatureAnim::dynamics_root * front() const;
        nSPCreatureAnim::dynamics_root * front();
        const nSPCreatureAnim::dynamics_root * back() const;
        nSPCreatureAnim::dynamics_root * back();
        void push_back();
        void push_back(const nSPCreatureAnim::dynamics_root *);
        void pop_back();
        void insert(nSPCreatureAnim::dynamics_root *, unsigned int, const nSPCreatureAnim::dynamics_root *);
        nSPCreatureAnim::dynamics_root * insert(nSPCreatureAnim::dynamics_root *, const nSPCreatureAnim::dynamics_root *);
        nSPCreatureAnim::dynamics_root * erase(nSPCreatureAnim::dynamics_root *, nSPCreatureAnim::dynamics_root *);
        nSPCreatureAnim::dynamics_root * erase(nSPCreatureAnim::dynamics_root *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPCreatureAnim::dynamics_root *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::dynamics_root *, nSPCreatureAnim::dynamics_root *);
        void DoAssignValues(unsigned int, const nSPCreatureAnim::dynamics_root *);
        void DoInsertValues(nSPCreatureAnim::dynamics_root *, unsigned int, const nSPCreatureAnim::dynamics_root *);
        void DoInsertValue(nSPCreatureAnim::dynamics_root *, const nSPCreatureAnim::dynamics_root *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__dynamics_root_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
