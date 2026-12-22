#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPUIAnimator___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1db4c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPUIAnimator___eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPUIAnimator___eastl__sp_vector_allocator_
    {
    public:
        vector_cSPUIAnimator___eastl__sp_vector_allocator_(const eastl::vector_cSPUIAnimator___eastl__sp_vector_allocator_ *);
        vector_cSPUIAnimator___eastl__sp_vector_allocator_(unsigned int, cSPUIAnimator * *, const eastl::sp_vector_allocator *);
        vector_cSPUIAnimator___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPUIAnimator___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPUIAnimator___eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPUIAnimator___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, cSPUIAnimator * *);
        cSPUIAnimator * * begin();
        cSPUIAnimator * * begin() const;
        cSPUIAnimator * * end();
        cSPUIAnimator * * end() const;
        eastl::reverse_iterator<cSPUIAnimator * const *> rbegin() const;
        eastl::reverse_iterator<cSPUIAnimator * *> rbegin();
        eastl::reverse_iterator<cSPUIAnimator * const *> rend() const;
        eastl::reverse_iterator<cSPUIAnimator * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, cSPUIAnimator * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        cSPUIAnimator * * data();
        cSPUIAnimator * * data() const;
        cSPUIAnimator * * operator[](unsigned int);
        cSPUIAnimator * * operator[](unsigned int) const;
        cSPUIAnimator * * at(unsigned int);
        cSPUIAnimator * * at(unsigned int) const;
        cSPUIAnimator * * front();
        cSPUIAnimator * * front() const;
        cSPUIAnimator * * back();
        cSPUIAnimator * * back() const;
        void push_back();
        void push_back(cSPUIAnimator * *);
        void pop_back();
        void insert(cSPUIAnimator * *, unsigned int, cSPUIAnimator * *);
        cSPUIAnimator * * insert(cSPUIAnimator * *, cSPUIAnimator * *);
        cSPUIAnimator * * erase(cSPUIAnimator * *, cSPUIAnimator * *);
        cSPUIAnimator * * erase(cSPUIAnimator * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(cSPUIAnimator * *);
    protected:
        void DoDestroyValues(cSPUIAnimator * *, cSPUIAnimator * *);
        void DoAssignValues(unsigned int, cSPUIAnimator * *);
        void DoInsertValues(cSPUIAnimator * *, unsigned int, cSPUIAnimator * *);
        void DoInsertValue(cSPUIAnimator * *, cSPUIAnimator * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPUIAnimator___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPUIAnimator___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
