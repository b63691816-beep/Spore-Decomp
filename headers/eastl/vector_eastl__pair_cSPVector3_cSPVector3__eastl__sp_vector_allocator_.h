#pragma once
namespace eastl { class pair_cSPVector3_cSPVector3_; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_.h"
#include "eastl/pair_cSPVector3_cSPVector3_.h"
// Generated from App1.pdb TPI stream - type_index=0x392f4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_ : public eastl::VectorBase_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_
    {
    public:
        vector_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_(const eastl::vector_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_ *);
        vector_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_(unsigned int, const eastl::pair_cSPVector3_cSPVector3_ *, const eastl::sp_vector_allocator *);
        vector_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_();
        void swap(eastl::vector_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const eastl::pair_cSPVector3_cSPVector3_ *);
        const eastl::pair_cSPVector3_cSPVector3_ * begin() const;
        eastl::pair_cSPVector3_cSPVector3_ * begin();
        const eastl::pair_cSPVector3_cSPVector3_ * end() const;
        eastl::pair_cSPVector3_cSPVector3_ * end();
        eastl::reverse_iterator<eastl::pair_cSPVector3_cSPVector3_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_cSPVector3_cSPVector3_ *> rbegin();
        eastl::reverse_iterator<eastl::pair_cSPVector3_cSPVector3_ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_cSPVector3_cSPVector3_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_cSPVector3_cSPVector3_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_cSPVector3_cSPVector3_ * data() const;
        eastl::pair_cSPVector3_cSPVector3_ * data();
        const eastl::pair_cSPVector3_cSPVector3_ * operator[](unsigned int) const;
        eastl::pair_cSPVector3_cSPVector3_ * operator[](unsigned int);
        const eastl::pair_cSPVector3_cSPVector3_ * at(unsigned int) const;
        eastl::pair_cSPVector3_cSPVector3_ * at(unsigned int);
        const eastl::pair_cSPVector3_cSPVector3_ * front() const;
        eastl::pair_cSPVector3_cSPVector3_ * front();
        const eastl::pair_cSPVector3_cSPVector3_ * back() const;
        eastl::pair_cSPVector3_cSPVector3_ * back();
        void push_back();
        void push_back(const eastl::pair_cSPVector3_cSPVector3_ *);
        void pop_back();
        void insert(eastl::pair_cSPVector3_cSPVector3_ *, eastl::pair_cSPVector3_cSPVector3_ *, eastl::pair_cSPVector3_cSPVector3_ *);
        void insert(eastl::pair_cSPVector3_cSPVector3_ *, unsigned int, const eastl::pair_cSPVector3_cSPVector3_ *);
        eastl::pair_cSPVector3_cSPVector3_ * insert(eastl::pair_cSPVector3_cSPVector3_ *, const eastl::pair_cSPVector3_cSPVector3_ *);
        eastl::pair_cSPVector3_cSPVector3_ * erase(eastl::pair_cSPVector3_cSPVector3_ *, eastl::pair_cSPVector3_cSPVector3_ *);
        eastl::pair_cSPVector3_cSPVector3_ * erase(eastl::pair_cSPVector3_cSPVector3_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_cSPVector3_cSPVector3_ *);
    protected:
        void DoDestroyValues(eastl::pair_cSPVector3_cSPVector3_ *, eastl::pair_cSPVector3_cSPVector3_ *);
        void DoAssignValues(unsigned int, const eastl::pair_cSPVector3_cSPVector3_ *);
        void DoInsertValues(eastl::pair_cSPVector3_cSPVector3_ *, unsigned int, const eastl::pair_cSPVector3_cSPVector3_ *);
        void DoInsertValue(eastl::pair_cSPVector3_cSPVector3_ *, const eastl::pair_cSPVector3_cSPVector3_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_eastl__pair_cSPVector3_cSPVector3__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
