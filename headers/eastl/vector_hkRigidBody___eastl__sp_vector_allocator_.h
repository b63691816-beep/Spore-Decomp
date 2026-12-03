#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_hkRigidBody___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ec90, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_hkRigidBody___eastl__sp_vector_allocator_ : public eastl::VectorBase_hkRigidBody___eastl__sp_vector_allocator_
    {
    public:
        vector_hkRigidBody___eastl__sp_vector_allocator_(const eastl::vector_hkRigidBody___eastl__sp_vector_allocator_ *);
        vector_hkRigidBody___eastl__sp_vector_allocator_(unsigned int, hkRigidBody * *, const eastl::sp_vector_allocator *);
        vector_hkRigidBody___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_hkRigidBody___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_hkRigidBody___eastl__sp_vector_allocator_();
        void swap(eastl::vector_hkRigidBody___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, hkRigidBody * *);
        hkRigidBody * * begin();
        hkRigidBody * * begin() const;
        hkRigidBody * * end();
        hkRigidBody * * end() const;
        eastl::reverse_iterator<hkRigidBody * const *> rbegin() const;
        eastl::reverse_iterator<hkRigidBody * *> rbegin();
        eastl::reverse_iterator<hkRigidBody * const *> rend() const;
        eastl::reverse_iterator<hkRigidBody * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, hkRigidBody * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        hkRigidBody * * data();
        hkRigidBody * * data() const;
        hkRigidBody * * operator[](unsigned int);
        hkRigidBody * * operator[](unsigned int) const;
        hkRigidBody * * at(unsigned int);
        hkRigidBody * * at(unsigned int) const;
        hkRigidBody * * front();
        hkRigidBody * * front() const;
        hkRigidBody * * back();
        hkRigidBody * * back() const;
        void push_back();
        void push_back(hkRigidBody * *);
        void pop_back();
        void insert(hkRigidBody * *, unsigned int, hkRigidBody * *);
        hkRigidBody * * insert(hkRigidBody * *, hkRigidBody * *);
        hkRigidBody * * erase(hkRigidBody * *, hkRigidBody * *);
        hkRigidBody * * erase(hkRigidBody * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(hkRigidBody * *);
    protected:
        void DoDestroyValues(hkRigidBody * *, hkRigidBody * *);
        void DoAssignValues(unsigned int, hkRigidBody * *);
        void DoInsertValues(hkRigidBody * *, unsigned int, hkRigidBody * *);
        void DoInsertValue(hkRigidBody * *, hkRigidBody * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_hkRigidBody___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_hkRigidBody___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
