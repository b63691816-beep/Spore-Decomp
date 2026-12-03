#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPMatrix3_eastl__sp_vector_allocator_.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x37b6b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPMatrix3_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPMatrix3_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPMatrix3_eastl__sp_vector_allocator_(const eastl::vector_cSPMatrix3_eastl__sp_vector_allocator_ *);
        vector_cSPMatrix3_eastl__sp_vector_allocator_(unsigned int, const cSPMatrix3 *, const eastl::sp_vector_allocator *);
        vector_cSPMatrix3_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPMatrix3_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPMatrix3_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPMatrix3_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cSPMatrix3 *);
        const cSPMatrix3 * begin() const;
        cSPMatrix3 * begin();
        const cSPMatrix3 * end() const;
        cSPMatrix3 * end();
        eastl::reverse_iterator<cSPMatrix3 const *> rbegin() const;
        eastl::reverse_iterator<cSPMatrix3 *> rbegin();
        eastl::reverse_iterator<cSPMatrix3 const *> rend() const;
        eastl::reverse_iterator<cSPMatrix3 *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPMatrix3 *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPMatrix3 * data() const;
        cSPMatrix3 * data();
        const cSPMatrix3 * operator[](unsigned int) const;
        cSPMatrix3 * operator[](unsigned int);
        const cSPMatrix3 * at(unsigned int) const;
        cSPMatrix3 * at(unsigned int);
        const cSPMatrix3 * front() const;
        cSPMatrix3 * front();
        const cSPMatrix3 * back() const;
        cSPMatrix3 * back();
        void push_back();
        void push_back(const cSPMatrix3 *);
        void pop_back();
        void insert(cSPMatrix3 *, unsigned int, const cSPMatrix3 *);
        cSPMatrix3 * insert(cSPMatrix3 *, const cSPMatrix3 *);
        cSPMatrix3 * erase(cSPMatrix3 *, cSPMatrix3 *);
        cSPMatrix3 * erase(cSPMatrix3 *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPMatrix3 *);
    protected:
        void DoDestroyValues(cSPMatrix3 *, cSPMatrix3 *);
        void DoAssignValues(unsigned int, const cSPMatrix3 *);
        void DoInsertValues(cSPMatrix3 *, unsigned int, const cSPMatrix3 *);
        void DoInsertValue(cSPMatrix3 *, const cSPMatrix3 *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPMatrix3_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPMatrix3_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
