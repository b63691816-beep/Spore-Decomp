#pragma once
#include "cSPMatrix4.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPMatrix4_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4584e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPMatrix4_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPMatrix4_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPMatrix4_eastl__sp_vector_allocator_(const eastl::vector_cSPMatrix4_eastl__sp_vector_allocator_ *);
        vector_cSPMatrix4_eastl__sp_vector_allocator_(unsigned int, const cSPMatrix4 *, const eastl::sp_vector_allocator *);
        vector_cSPMatrix4_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPMatrix4_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPMatrix4_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPMatrix4_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cSPMatrix4 *);
        const cSPMatrix4 * begin() const;
        cSPMatrix4 * begin();
        const cSPMatrix4 * end() const;
        cSPMatrix4 * end();
        eastl::reverse_iterator<cSPMatrix4 const *> rbegin() const;
        eastl::reverse_iterator<cSPMatrix4 *> rbegin();
        eastl::reverse_iterator<cSPMatrix4 const *> rend() const;
        eastl::reverse_iterator<cSPMatrix4 *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPMatrix4 *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPMatrix4 * data() const;
        cSPMatrix4 * data();
        const cSPMatrix4 * operator[](unsigned int) const;
        cSPMatrix4 * operator[](unsigned int);
        const cSPMatrix4 * at(unsigned int) const;
        cSPMatrix4 * at(unsigned int);
        const cSPMatrix4 * front() const;
        cSPMatrix4 * front();
        const cSPMatrix4 * back() const;
        cSPMatrix4 * back();
        void push_back();
        void push_back(const cSPMatrix4 *);
        void pop_back();
        void insert(cSPMatrix4 *, unsigned int, const cSPMatrix4 *);
        cSPMatrix4 * insert(cSPMatrix4 *, const cSPMatrix4 *);
        cSPMatrix4 * erase(cSPMatrix4 *, cSPMatrix4 *);
        cSPMatrix4 * erase(cSPMatrix4 *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPMatrix4 *);
    protected:
        void DoDestroyValues(cSPMatrix4 *, cSPMatrix4 *);
        void DoAssignValues(unsigned int, const cSPMatrix4 *);
        void DoInsertValues(cSPMatrix4 *, unsigned int, const cSPMatrix4 *);
        void DoInsertValue(cSPMatrix4 *, const cSPMatrix4 *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPMatrix4_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPMatrix4_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
