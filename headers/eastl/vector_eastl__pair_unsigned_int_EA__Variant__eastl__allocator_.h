#pragma once
namespace eastl { class allocator; }
namespace eastl { class pair_unsigned_int_EA__Variant_; }
#include "eastl/VectorBase_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_.h"
#include "eastl/pair_unsigned_int_EA__Variant_.h"
// Generated from App1.pdb TPI stream - type_index=0x6b12, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_ : public eastl::VectorBase_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_
    {
    public:
        vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_(const eastl::vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_ *);
        vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_(unsigned int, const eastl::pair_unsigned_int_EA__Variant_ *, const eastl::allocator *);
        vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_(const eastl::allocator *);
        ~vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_();
        void swap(eastl::vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_ *);
        void assign(unsigned int, const eastl::pair_unsigned_int_EA__Variant_ *);
        const eastl::pair_unsigned_int_EA__Variant_ * begin() const;
        eastl::pair_unsigned_int_EA__Variant_ * begin();
        const eastl::pair_unsigned_int_EA__Variant_ * end() const;
        eastl::pair_unsigned_int_EA__Variant_ * end();
        eastl::reverse_iterator<eastl::pair_unsigned_int_EA__Variant_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_EA__Variant_ *> rbegin();
        eastl::reverse_iterator<eastl::pair_unsigned_int_EA__Variant_ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_EA__Variant_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_unsigned_int_EA__Variant_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_unsigned_int_EA__Variant_ * data() const;
        eastl::pair_unsigned_int_EA__Variant_ * data();
        const eastl::pair_unsigned_int_EA__Variant_ * operator[](unsigned int) const;
        eastl::pair_unsigned_int_EA__Variant_ * operator[](unsigned int);
        const eastl::pair_unsigned_int_EA__Variant_ * at(unsigned int) const;
        eastl::pair_unsigned_int_EA__Variant_ * at(unsigned int);
        const eastl::pair_unsigned_int_EA__Variant_ * front() const;
        eastl::pair_unsigned_int_EA__Variant_ * front();
        const eastl::pair_unsigned_int_EA__Variant_ * back() const;
        eastl::pair_unsigned_int_EA__Variant_ * back();
        void push_back();
        void push_back(const eastl::pair_unsigned_int_EA__Variant_ *);
        void pop_back();
        void insert(eastl::pair_unsigned_int_EA__Variant_ *, unsigned int, const eastl::pair_unsigned_int_EA__Variant_ *);
        eastl::pair_unsigned_int_EA__Variant_ * insert(eastl::pair_unsigned_int_EA__Variant_ *, const eastl::pair_unsigned_int_EA__Variant_ *);
        eastl::pair_unsigned_int_EA__Variant_ * erase(eastl::pair_unsigned_int_EA__Variant_ *, eastl::pair_unsigned_int_EA__Variant_ *);
        eastl::pair_unsigned_int_EA__Variant_ * erase(eastl::pair_unsigned_int_EA__Variant_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_unsigned_int_EA__Variant_ *);
    protected:
        void DoDestroyValues(eastl::pair_unsigned_int_EA__Variant_ *, eastl::pair_unsigned_int_EA__Variant_ *);
        void DoAssignValues(unsigned int, const eastl::pair_unsigned_int_EA__Variant_ *);
        void DoInsertValues(eastl::pair_unsigned_int_EA__Variant_ *, unsigned int, const eastl::pair_unsigned_int_EA__Variant_ *);
        void DoInsertValue(eastl::pair_unsigned_int_EA__Variant_ *, const eastl::pair_unsigned_int_EA__Variant_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_) == 0x10, "eastl::vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_ size mismatch vs pre-release PDB");
}
