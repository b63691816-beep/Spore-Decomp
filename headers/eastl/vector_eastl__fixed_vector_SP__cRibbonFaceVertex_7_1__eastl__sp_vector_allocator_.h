#pragma once
namespace eastl { class fixed_vector_SP__cRibbonFaceVertex_7_1_; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_.h"
#include "eastl/fixed_vector_SP__cRibbonFaceVertex_7_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x57721, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_ : public eastl::VectorBase_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_
    {
    public:
        vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_(const eastl::vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_ *);
        vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_(unsigned int, const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *, const eastl::sp_vector_allocator *);
        vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_();
        void swap(eastl::vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *);
        const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * begin() const;
        eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * begin();
        const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * end() const;
        eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * end();
        eastl::reverse_iterator<eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *> rbegin();
        eastl::reverse_iterator<eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ const *> rend() const;
        eastl::reverse_iterator<eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * data() const;
        eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * data();
        const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * operator[](unsigned int) const;
        eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * operator[](unsigned int);
        const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * at(unsigned int) const;
        eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * at(unsigned int);
        const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * front() const;
        eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * front();
        const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * back() const;
        eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * back();
        void push_back();
        void push_back(const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *);
        void pop_back();
        void insert(eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *, unsigned int, const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *);
        eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * insert(eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *, const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *);
        eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * erase(eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *, eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *);
        eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ * erase(eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *);
    protected:
        void DoDestroyValues(eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *, eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *);
        void DoAssignValues(unsigned int, const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *);
        void DoInsertValues(eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *, unsigned int, const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *);
        void DoInsertValue(eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *, const eastl::fixed_vector_SP__cRibbonFaceVertex_7_1_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
