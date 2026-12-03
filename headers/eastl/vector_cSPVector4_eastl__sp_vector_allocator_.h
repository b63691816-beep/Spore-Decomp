#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPVector4_eastl__sp_vector_allocator_.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x26ece, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPVector4_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPVector4_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPVector4_eastl__sp_vector_allocator_(const eastl::vector_cSPVector4_eastl__sp_vector_allocator_ *);
        vector_cSPVector4_eastl__sp_vector_allocator_(unsigned int, const cSPVector4 *, const eastl::sp_vector_allocator *);
        vector_cSPVector4_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPVector4_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPVector4_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPVector4_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cSPVector4 *);
        const cSPVector4 * begin() const;
        cSPVector4 * begin();
        const cSPVector4 * end() const;
        cSPVector4 * end();
        eastl::reverse_iterator<cSPVector4 const *> rbegin() const;
        eastl::reverse_iterator<cSPVector4 *> rbegin();
        eastl::reverse_iterator<cSPVector4 const *> rend() const;
        eastl::reverse_iterator<cSPVector4 *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPVector4 *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPVector4 * data() const;
        cSPVector4 * data();
        const cSPVector4 * operator[](unsigned int) const;
        cSPVector4 * operator[](unsigned int);
        const cSPVector4 * at(unsigned int) const;
        cSPVector4 * at(unsigned int);
        const cSPVector4 * front() const;
        cSPVector4 * front();
        const cSPVector4 * back() const;
        cSPVector4 * back();
        void push_back();
        void push_back(const cSPVector4 *);
        void pop_back();
        void insert(cSPVector4 *, unsigned int, const cSPVector4 *);
        cSPVector4 * insert(cSPVector4 *, const cSPVector4 *);
        cSPVector4 * erase(cSPVector4 *, cSPVector4 *);
        cSPVector4 * erase(cSPVector4 *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPVector4 *);
    protected:
        void DoDestroyValues(cSPVector4 *, cSPVector4 *);
        void DoAssignValues(unsigned int, const cSPVector4 *);
        void DoInsertValues(cSPVector4 *, unsigned int, const cSPVector4 *);
        void DoInsertValue(cSPVector4 *, const cSPVector4 *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPVector4_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPVector4_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
