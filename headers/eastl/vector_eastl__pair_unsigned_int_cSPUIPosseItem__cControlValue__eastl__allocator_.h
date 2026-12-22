#pragma once
namespace eastl { class allocator; }
namespace eastl { class pair_unsigned_int_cSPUIPosseItem__cControlValue_; }
#include "eastl/VectorBase_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_.h"
#include "eastl/pair_unsigned_int_cSPUIPosseItem__cControlValue_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ba30, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_ : public eastl::VectorBase_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_
    {
    public:
        vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_(const eastl::vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_ *);
        vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_(unsigned int, const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *, const eastl::allocator *);
        vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_(const eastl::allocator *);
        ~vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_();
        void swap(eastl::vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_ *);
        void assign(unsigned int, const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * begin() const;
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * begin();
        const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * end() const;
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * end();
        eastl::reverse_iterator<eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *> rbegin();
        eastl::reverse_iterator<eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * data() const;
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * data();
        const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * operator[](unsigned int) const;
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * operator[](unsigned int);
        const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * at(unsigned int) const;
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * at(unsigned int);
        const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * front() const;
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * front();
        const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * back() const;
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * back();
        void push_back();
        void push_back(const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        void pop_back();
        void insert(eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *, unsigned int, const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * insert(eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *, const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * erase(eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *, eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * erase(eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
    protected:
        void DoDestroyValues(eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *, eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        void DoAssignValues(unsigned int, const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        void DoInsertValues(eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *, unsigned int, const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        void DoInsertValue(eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *, const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_) == 0x10, "eastl::vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_ size mismatch vs pre-release PDB");
}
