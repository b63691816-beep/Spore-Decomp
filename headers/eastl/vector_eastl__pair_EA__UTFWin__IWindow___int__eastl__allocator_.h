#pragma once
namespace eastl { class allocator; }
namespace eastl { class pair_EA__UTFWin__IWindow___int_; }
#include "eastl/VectorBase_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_.h"
#include "eastl/pair_EA__UTFWin__IWindow___int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4daae, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_ : public eastl::VectorBase_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_
    {
    public:
        vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_(const eastl::vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_ *);
        vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_(unsigned int, const eastl::pair_EA__UTFWin__IWindow___int_ *, const eastl::allocator *);
        vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_(const eastl::allocator *);
        ~vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_();
        void swap(eastl::vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_ *);
        void assign(unsigned int, const eastl::pair_EA__UTFWin__IWindow___int_ *);
        const eastl::pair_EA__UTFWin__IWindow___int_ * begin() const;
        eastl::pair_EA__UTFWin__IWindow___int_ * begin();
        const eastl::pair_EA__UTFWin__IWindow___int_ * end() const;
        eastl::pair_EA__UTFWin__IWindow___int_ * end();
        eastl::reverse_iterator<eastl::pair_EA__UTFWin__IWindow___int_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_EA__UTFWin__IWindow___int_ *> rbegin();
        eastl::reverse_iterator<eastl::pair_EA__UTFWin__IWindow___int_ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_EA__UTFWin__IWindow___int_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_EA__UTFWin__IWindow___int_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_EA__UTFWin__IWindow___int_ * data() const;
        eastl::pair_EA__UTFWin__IWindow___int_ * data();
        const eastl::pair_EA__UTFWin__IWindow___int_ * operator[](unsigned int) const;
        eastl::pair_EA__UTFWin__IWindow___int_ * operator[](unsigned int);
        const eastl::pair_EA__UTFWin__IWindow___int_ * at(unsigned int) const;
        eastl::pair_EA__UTFWin__IWindow___int_ * at(unsigned int);
        const eastl::pair_EA__UTFWin__IWindow___int_ * front() const;
        eastl::pair_EA__UTFWin__IWindow___int_ * front();
        const eastl::pair_EA__UTFWin__IWindow___int_ * back() const;
        eastl::pair_EA__UTFWin__IWindow___int_ * back();
        void push_back();
        void push_back(const eastl::pair_EA__UTFWin__IWindow___int_ *);
        void pop_back();
        void insert(eastl::pair_EA__UTFWin__IWindow___int_ *, unsigned int, const eastl::pair_EA__UTFWin__IWindow___int_ *);
        eastl::pair_EA__UTFWin__IWindow___int_ * insert(eastl::pair_EA__UTFWin__IWindow___int_ *, const eastl::pair_EA__UTFWin__IWindow___int_ *);
        eastl::pair_EA__UTFWin__IWindow___int_ * erase(eastl::pair_EA__UTFWin__IWindow___int_ *, eastl::pair_EA__UTFWin__IWindow___int_ *);
        eastl::pair_EA__UTFWin__IWindow___int_ * erase(eastl::pair_EA__UTFWin__IWindow___int_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_EA__UTFWin__IWindow___int_ *);
    protected:
        void DoDestroyValues(eastl::pair_EA__UTFWin__IWindow___int_ *, eastl::pair_EA__UTFWin__IWindow___int_ *);
        void DoAssignValues(unsigned int, const eastl::pair_EA__UTFWin__IWindow___int_ *);
        void DoInsertValues(eastl::pair_EA__UTFWin__IWindow___int_ *, unsigned int, const eastl::pair_EA__UTFWin__IWindow___int_ *);
        void DoInsertValue(eastl::pair_EA__UTFWin__IWindow___int_ *, const eastl::pair_EA__UTFWin__IWindow___int_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_) == 0x10, "eastl::vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_ size mismatch vs pre-release PDB");
}
