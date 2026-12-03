#pragma once
namespace eastl { class allocator; }
namespace eastl { class pair_wchar_t_const___unsigned_int_; }
#include "eastl/VectorBase_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_.h"
#include "eastl/pair_wchar_t_const___unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x10277, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_ : public eastl::VectorBase_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_
    {
    public:
        vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_(const eastl::vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_ *);
        vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_(unsigned int, const eastl::pair_wchar_t_const___unsigned_int_ *, const eastl::allocator *);
        vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_(const eastl::allocator *);
        ~vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_();
        void swap(eastl::vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_ *);
        void assign(unsigned int, const eastl::pair_wchar_t_const___unsigned_int_ *);
        const eastl::pair_wchar_t_const___unsigned_int_ * begin() const;
        eastl::pair_wchar_t_const___unsigned_int_ * begin();
        const eastl::pair_wchar_t_const___unsigned_int_ * end() const;
        eastl::pair_wchar_t_const___unsigned_int_ * end();
        eastl::reverse_iterator<eastl::pair_wchar_t_const___unsigned_int_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_wchar_t_const___unsigned_int_ *> rbegin();
        eastl::reverse_iterator<eastl::pair_wchar_t_const___unsigned_int_ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_wchar_t_const___unsigned_int_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_wchar_t_const___unsigned_int_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_wchar_t_const___unsigned_int_ * data() const;
        eastl::pair_wchar_t_const___unsigned_int_ * data();
        const eastl::pair_wchar_t_const___unsigned_int_ * operator[](unsigned int) const;
        eastl::pair_wchar_t_const___unsigned_int_ * operator[](unsigned int);
        const eastl::pair_wchar_t_const___unsigned_int_ * at(unsigned int) const;
        eastl::pair_wchar_t_const___unsigned_int_ * at(unsigned int);
        const eastl::pair_wchar_t_const___unsigned_int_ * front() const;
        eastl::pair_wchar_t_const___unsigned_int_ * front();
        const eastl::pair_wchar_t_const___unsigned_int_ * back() const;
        eastl::pair_wchar_t_const___unsigned_int_ * back();
        void push_back();
        void push_back(const eastl::pair_wchar_t_const___unsigned_int_ *);
        void pop_back();
        void insert(eastl::pair_wchar_t_const___unsigned_int_ *, unsigned int, const eastl::pair_wchar_t_const___unsigned_int_ *);
        eastl::pair_wchar_t_const___unsigned_int_ * insert(eastl::pair_wchar_t_const___unsigned_int_ *, const eastl::pair_wchar_t_const___unsigned_int_ *);
        eastl::pair_wchar_t_const___unsigned_int_ * erase(eastl::pair_wchar_t_const___unsigned_int_ *, eastl::pair_wchar_t_const___unsigned_int_ *);
        eastl::pair_wchar_t_const___unsigned_int_ * erase(eastl::pair_wchar_t_const___unsigned_int_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_wchar_t_const___unsigned_int_ *);
    protected:
        void DoDestroyValues(eastl::pair_wchar_t_const___unsigned_int_ *, eastl::pair_wchar_t_const___unsigned_int_ *);
        void DoAssignValues(unsigned int, const eastl::pair_wchar_t_const___unsigned_int_ *);
        void DoInsertValues(eastl::pair_wchar_t_const___unsigned_int_ *, unsigned int, const eastl::pair_wchar_t_const___unsigned_int_ *);
        void DoInsertValue(eastl::pair_wchar_t_const___unsigned_int_ *, const eastl::pair_wchar_t_const___unsigned_int_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_) == 0x10, "eastl::vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_ size mismatch vs pre-release PDB");
}
