#pragma once
namespace eastl { class pair_EA__ResourceMan__Key_SP__cBakeInfo_; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_.h"
#include "eastl/pair_EA__ResourceMan__Key_SP__cBakeInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x35e9e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_ : public eastl::VectorBase_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_
    {
    public:
        vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_(const eastl::vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_ *);
        vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_(unsigned int, const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *, const eastl::sp_vector_allocator *);
        vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_();
        void swap(eastl::vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *);
        const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * begin() const;
        eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * begin();
        const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * end() const;
        eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * end();
        eastl::reverse_iterator<eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *> rbegin();
        eastl::reverse_iterator<eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * data() const;
        eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * data();
        const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * operator[](unsigned int) const;
        eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * operator[](unsigned int);
        const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * at(unsigned int) const;
        eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * at(unsigned int);
        const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * front() const;
        eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * front();
        const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * back() const;
        eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * back();
        void push_back();
        void push_back(const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *);
        void pop_back();
        void insert(eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *, unsigned int, const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *);
        eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * insert(eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *, const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *);
        eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * erase(eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *, eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *);
        eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ * erase(eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *);
    protected:
        void DoDestroyValues(eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *, eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *);
        void DoAssignValues(unsigned int, const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *);
        void DoInsertValues(eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *, unsigned int, const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *);
        void DoInsertValue(eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *, const eastl::pair_EA__ResourceMan__Key_SP__cBakeInfo_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
