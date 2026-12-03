#pragma once
#include "cSPQuaternion.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPQuaternion_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x6be4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPQuaternion_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPQuaternion_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPQuaternion_eastl__sp_vector_allocator_(const eastl::vector_cSPQuaternion_eastl__sp_vector_allocator_ *);
        vector_cSPQuaternion_eastl__sp_vector_allocator_(unsigned int, const cSPQuaternion *, const eastl::sp_vector_allocator *);
        vector_cSPQuaternion_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPQuaternion_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPQuaternion_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPQuaternion_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cSPQuaternion *);
        const cSPQuaternion * begin() const;
        cSPQuaternion * begin();
        const cSPQuaternion * end() const;
        cSPQuaternion * end();
        eastl::reverse_iterator<cSPQuaternion const *> rbegin() const;
        eastl::reverse_iterator<cSPQuaternion *> rbegin();
        eastl::reverse_iterator<cSPQuaternion const *> rend() const;
        eastl::reverse_iterator<cSPQuaternion *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPQuaternion *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPQuaternion * data() const;
        cSPQuaternion * data();
        const cSPQuaternion * operator[](unsigned int) const;
        cSPQuaternion * operator[](unsigned int);
        const cSPQuaternion * at(unsigned int) const;
        cSPQuaternion * at(unsigned int);
        const cSPQuaternion * front() const;
        cSPQuaternion * front();
        const cSPQuaternion * back() const;
        cSPQuaternion * back();
        void push_back();
        void push_back(const cSPQuaternion *);
        void pop_back();
        void insert(cSPQuaternion *, unsigned int, const cSPQuaternion *);
        cSPQuaternion * insert(cSPQuaternion *, const cSPQuaternion *);
        cSPQuaternion * erase(cSPQuaternion *, cSPQuaternion *);
        cSPQuaternion * erase(cSPQuaternion *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPQuaternion *);
    protected:
        void DoDestroyValues(cSPQuaternion *, cSPQuaternion *);
        void DoAssignValues(unsigned int, const cSPQuaternion *);
        void DoInsertValues(cSPQuaternion *, unsigned int, const cSPQuaternion *);
        void DoInsertValue(cSPQuaternion *, const cSPQuaternion *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPQuaternion_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPQuaternion_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
