#pragma once
namespace eastl { class allocator; }
namespace eastl { class pair_EA__ResourceMan__Key_bool_; }
#include "eastl/VectorBase_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_.h"
#include "eastl/pair_EA__ResourceMan__Key_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x174f2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_ : public eastl::VectorBase_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_
    {
    public:
        vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_(const eastl::vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_ *);
        vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_(unsigned int, const eastl::pair_EA__ResourceMan__Key_bool_ *, const eastl::allocator *);
        vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_(const eastl::allocator *);
        ~vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_();
        void swap(eastl::vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_ *);
        void assign(unsigned int, const eastl::pair_EA__ResourceMan__Key_bool_ *);
        const eastl::pair_EA__ResourceMan__Key_bool_ * begin() const;
        eastl::pair_EA__ResourceMan__Key_bool_ * begin();
        const eastl::pair_EA__ResourceMan__Key_bool_ * end() const;
        eastl::pair_EA__ResourceMan__Key_bool_ * end();
        eastl::reverse_iterator<eastl::pair_EA__ResourceMan__Key_bool_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_EA__ResourceMan__Key_bool_ *> rbegin();
        eastl::reverse_iterator<eastl::pair_EA__ResourceMan__Key_bool_ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_EA__ResourceMan__Key_bool_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_EA__ResourceMan__Key_bool_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_EA__ResourceMan__Key_bool_ * data() const;
        eastl::pair_EA__ResourceMan__Key_bool_ * data();
        const eastl::pair_EA__ResourceMan__Key_bool_ * operator[](unsigned int) const;
        eastl::pair_EA__ResourceMan__Key_bool_ * operator[](unsigned int);
        const eastl::pair_EA__ResourceMan__Key_bool_ * at(unsigned int) const;
        eastl::pair_EA__ResourceMan__Key_bool_ * at(unsigned int);
        const eastl::pair_EA__ResourceMan__Key_bool_ * front() const;
        eastl::pair_EA__ResourceMan__Key_bool_ * front();
        const eastl::pair_EA__ResourceMan__Key_bool_ * back() const;
        eastl::pair_EA__ResourceMan__Key_bool_ * back();
        void push_back();
        void push_back(const eastl::pair_EA__ResourceMan__Key_bool_ *);
        void pop_back();
        void insert(eastl::pair_EA__ResourceMan__Key_bool_ *, unsigned int, const eastl::pair_EA__ResourceMan__Key_bool_ *);
        eastl::pair_EA__ResourceMan__Key_bool_ * insert(eastl::pair_EA__ResourceMan__Key_bool_ *, const eastl::pair_EA__ResourceMan__Key_bool_ *);
        eastl::pair_EA__ResourceMan__Key_bool_ * erase(eastl::pair_EA__ResourceMan__Key_bool_ *, eastl::pair_EA__ResourceMan__Key_bool_ *);
        eastl::pair_EA__ResourceMan__Key_bool_ * erase(eastl::pair_EA__ResourceMan__Key_bool_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_EA__ResourceMan__Key_bool_ *);
    protected:
        void DoDestroyValues(eastl::pair_EA__ResourceMan__Key_bool_ *, eastl::pair_EA__ResourceMan__Key_bool_ *);
        void DoAssignValues(unsigned int, const eastl::pair_EA__ResourceMan__Key_bool_ *);
        void DoInsertValues(eastl::pair_EA__ResourceMan__Key_bool_ *, unsigned int, const eastl::pair_EA__ResourceMan__Key_bool_ *);
        void DoInsertValue(eastl::pair_EA__ResourceMan__Key_bool_ *, const eastl::pair_EA__ResourceMan__Key_bool_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_) == 0x10, "eastl::vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_ size mismatch vs pre-release PDB");
}
