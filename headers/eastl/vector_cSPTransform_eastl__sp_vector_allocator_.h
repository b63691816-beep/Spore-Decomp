#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPTransform_eastl__sp_vector_allocator_.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x68b7, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPTransform_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPTransform_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPTransform_eastl__sp_vector_allocator_(const eastl::vector_cSPTransform_eastl__sp_vector_allocator_ *);
        vector_cSPTransform_eastl__sp_vector_allocator_(unsigned int, const cSPTransform *, const eastl::sp_vector_allocator *);
        vector_cSPTransform_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPTransform_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPTransform_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPTransform_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cSPTransform *);
        const cSPTransform * begin() const;
        cSPTransform * begin();
        const cSPTransform * end() const;
        cSPTransform * end();
        eastl::reverse_iterator<cSPTransform const *> rbegin() const;
        eastl::reverse_iterator<cSPTransform *> rbegin();
        eastl::reverse_iterator<cSPTransform const *> rend() const;
        eastl::reverse_iterator<cSPTransform *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPTransform *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPTransform * data() const;
        cSPTransform * data();
        const cSPTransform * operator[](unsigned int) const;
        cSPTransform * operator[](unsigned int);
        const cSPTransform * at(unsigned int) const;
        cSPTransform * at(unsigned int);
        const cSPTransform * front() const;
        cSPTransform * front();
        const cSPTransform * back() const;
        cSPTransform * back();
        void push_back();
        void push_back(const cSPTransform *);
        void pop_back();
        void insert(cSPTransform *, unsigned int, const cSPTransform *);
        cSPTransform * insert(cSPTransform *, const cSPTransform *);
        cSPTransform * erase(cSPTransform *, cSPTransform *);
        cSPTransform * erase(cSPTransform *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPTransform *);
    protected:
        void DoDestroyValues(cSPTransform *, cSPTransform *);
        void DoAssignValues(unsigned int, const cSPTransform *);
        void DoInsertValues(cSPTransform *, unsigned int, const cSPTransform *);
        void DoInsertValue(cSPTransform *, const cSPTransform *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPTransform_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPTransform_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
