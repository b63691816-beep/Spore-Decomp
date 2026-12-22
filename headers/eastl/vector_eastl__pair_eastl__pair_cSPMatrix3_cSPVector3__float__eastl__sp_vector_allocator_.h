#pragma once
namespace eastl { class pair_eastl__pair_cSPMatrix3_cSPVector3__float_; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_eastl__pair_eastl__pair_cSPMatrix3_cSPVector3__float__eastl__sp_vector_allocator_.h"
#include "eastl/pair_cSPMatrix3_cSPVector3_.h"
#include "eastl/pair_eastl__pair_cSPMatrix3_cSPVector3__float_.h"
// Generated from App1.pdb TPI stream - type_index=0x37c0f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_eastl__pair_cSPMatrix3_cSPVector3__float__eastl__sp_vector_allocator_ : public eastl::VectorBase_eastl__pair_eastl__pair_cSPMatrix3_cSPVector3__float__eastl__sp_vector_allocator_
    {
    public:
        vector_eastl__pair_eastl__pair_cSPMatrix3_cSPVector3__float__eastl__sp_vector_allocator_(const eastl::vector_eastl__pair_eastl__pair_cSPMatrix3_cSPVector3__float__eastl__sp_vector_allocator_ *);
        vector_eastl__pair_eastl__pair_cSPMatrix3_cSPVector3__float__eastl__sp_vector_allocator_(unsigned int, const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *, const eastl::sp_vector_allocator *);
        vector_eastl__pair_eastl__pair_cSPMatrix3_cSPVector3__float__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_eastl__pair_eastl__pair_cSPMatrix3_cSPVector3__float__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_eastl__pair_eastl__pair_cSPMatrix3_cSPVector3__float__eastl__sp_vector_allocator_();
        void swap(eastl::vector_eastl__pair_eastl__pair_cSPMatrix3_cSPVector3__float__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *);
        const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * begin() const;
        eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * begin();
        const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * end() const;
        eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * end();
        eastl::reverse_iterator<eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *> rbegin();
        eastl::reverse_iterator<eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * data() const;
        eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * data();
        const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * operator[](unsigned int) const;
        eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * operator[](unsigned int);
        const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * at(unsigned int) const;
        eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * at(unsigned int);
        const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * front() const;
        eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * front();
        const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * back() const;
        eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * back();
        void push_back();
        void push_back(const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *);
        void pop_back();
        void insert(eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *, unsigned int, const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *);
        eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * insert(eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *, const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *);
        eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * erase(eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *, eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *);
        eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ * erase(eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *);
    protected:
        void DoDestroyValues(eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *, eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *);
        void DoAssignValues(unsigned int, const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *);
        void DoInsertValues(eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *, unsigned int, const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *);
        void DoInsertValue(eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *, const eastl::pair_eastl__pair_cSPMatrix3_cSPVector3__float_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_eastl__pair_cSPMatrix3_cSPVector3__float__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_eastl__pair_eastl__pair_cSPMatrix3_cSPVector3__float__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
