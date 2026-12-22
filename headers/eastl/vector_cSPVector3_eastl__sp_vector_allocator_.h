#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3f8e3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPVector3_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPVector3_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPVector3_eastl__sp_vector_allocator_(const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *);
        vector_cSPVector3_eastl__sp_vector_allocator_(unsigned int, const cSPVector3 *, const eastl::sp_vector_allocator *);
        vector_cSPVector3_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPVector3_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPVector3_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *);
        void assign(cSPVector3 *, cSPVector3 *);
        void assign(unsigned int, const cSPVector3 *);
        const cSPVector3 * begin() const;
        cSPVector3 * begin();
        const cSPVector3 * end() const;
        cSPVector3 * end();
        eastl::reverse_iterator<cSPVector3 const *> rbegin() const;
        eastl::reverse_iterator<cSPVector3 *> rbegin();
        eastl::reverse_iterator<cSPVector3 const *> rend() const;
        eastl::reverse_iterator<cSPVector3 *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPVector3 *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPVector3 * data() const;
        cSPVector3 * data();
        const cSPVector3 * operator[](unsigned int) const;
        cSPVector3 * operator[](unsigned int);
        const cSPVector3 * at(unsigned int) const;
        cSPVector3 * at(unsigned int);
        const cSPVector3 * front() const;
        cSPVector3 * front();
        const cSPVector3 * back() const;
        cSPVector3 * back();
        void push_back();
        void push_back(const cSPVector3 *);
        void pop_back();
        void insert(cSPVector3 *, unsigned int, const cSPVector3 *);
        cSPVector3 * insert(cSPVector3 *, const cSPVector3 *);
        cSPVector3 * erase(cSPVector3 *, cSPVector3 *);
        cSPVector3 * erase(cSPVector3 *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPVector3 *);
    protected:
        void DoDestroyValues(cSPVector3 *, cSPVector3 *);
        void DoAssignValues(unsigned int, const cSPVector3 *);
        void DoInsertValues(cSPVector3 *, unsigned int, const cSPVector3 *);
        void DoInsertValue(cSPVector3 *, const cSPVector3 *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPVector3_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPVector3_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
