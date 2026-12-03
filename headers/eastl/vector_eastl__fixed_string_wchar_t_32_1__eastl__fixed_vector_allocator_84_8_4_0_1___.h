#pragma once
namespace eastl { class fixed_string_wchar_t_32_1_; }
namespace eastl { class fixed_vector_allocator_84_8_4_0_1_; }
#include "eastl/VectorBase_eastl__fixed_string_wchar_t_32_1__eastl__fixed_vector_allocator_84_8_4_0_1___.h"
#include "eastl/fixed_string_wchar_t_32_1_.h"
#include "eastl/fixed_vector_allocator_84_8_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x40c54, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__fixed_string_wchar_t_32_1__eastl__fixed_vector_allocator_84_8_4_0_1___ : public eastl::VectorBase_eastl__fixed_string_wchar_t_32_1__eastl__fixed_vector_allocator_84_8_4_0_1___
    {
    public:
        vector_eastl__fixed_string_wchar_t_32_1__eastl__fixed_vector_allocator_84_8_4_0_1___(const eastl::vector_eastl__fixed_string_wchar_t_32_1__eastl__fixed_vector_allocator_84_8_4_0_1___ *);
        vector_eastl__fixed_string_wchar_t_32_1__eastl__fixed_vector_allocator_84_8_4_0_1___(unsigned int, const eastl::fixed_string_wchar_t_32_1_ *, const eastl::fixed_vector_allocator_84_8_4_0_1_ *);
        vector_eastl__fixed_string_wchar_t_32_1__eastl__fixed_vector_allocator_84_8_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_84_8_4_0_1_ *);
        vector_eastl__fixed_string_wchar_t_32_1__eastl__fixed_vector_allocator_84_8_4_0_1___(const eastl::fixed_vector_allocator_84_8_4_0_1_ *);
        ~vector_eastl__fixed_string_wchar_t_32_1__eastl__fixed_vector_allocator_84_8_4_0_1___();
        void swap(eastl::vector_eastl__fixed_string_wchar_t_32_1__eastl__fixed_vector_allocator_84_8_4_0_1___ *);
        void assign(unsigned int, const eastl::fixed_string_wchar_t_32_1_ *);
        const eastl::fixed_string_wchar_t_32_1_ * begin() const;
        eastl::fixed_string_wchar_t_32_1_ * begin();
        const eastl::fixed_string_wchar_t_32_1_ * end() const;
        eastl::fixed_string_wchar_t_32_1_ * end();
        eastl::reverse_iterator<eastl::fixed_string_wchar_t_32_1_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::fixed_string_wchar_t_32_1_ *> rbegin();
        eastl::reverse_iterator<eastl::fixed_string_wchar_t_32_1_ const *> rend() const;
        eastl::reverse_iterator<eastl::fixed_string_wchar_t_32_1_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::fixed_string_wchar_t_32_1_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::fixed_string_wchar_t_32_1_ * data() const;
        eastl::fixed_string_wchar_t_32_1_ * data();
        const eastl::fixed_string_wchar_t_32_1_ * operator[](unsigned int) const;
        eastl::fixed_string_wchar_t_32_1_ * operator[](unsigned int);
        const eastl::fixed_string_wchar_t_32_1_ * at(unsigned int) const;
        eastl::fixed_string_wchar_t_32_1_ * at(unsigned int);
        const eastl::fixed_string_wchar_t_32_1_ * front() const;
        eastl::fixed_string_wchar_t_32_1_ * front();
        const eastl::fixed_string_wchar_t_32_1_ * back() const;
        eastl::fixed_string_wchar_t_32_1_ * back();
        void push_back();
        void push_back(const eastl::fixed_string_wchar_t_32_1_ *);
        void pop_back();
        void insert(eastl::fixed_string_wchar_t_32_1_ *, unsigned int, const eastl::fixed_string_wchar_t_32_1_ *);
        eastl::fixed_string_wchar_t_32_1_ * insert(eastl::fixed_string_wchar_t_32_1_ *, const eastl::fixed_string_wchar_t_32_1_ *);
        eastl::fixed_string_wchar_t_32_1_ * erase(eastl::fixed_string_wchar_t_32_1_ *, eastl::fixed_string_wchar_t_32_1_ *);
        eastl::fixed_string_wchar_t_32_1_ * erase(eastl::fixed_string_wchar_t_32_1_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::fixed_string_wchar_t_32_1_ *);
    protected:
        void DoDestroyValues(eastl::fixed_string_wchar_t_32_1_ *, eastl::fixed_string_wchar_t_32_1_ *);
        void DoAssignValues(unsigned int, const eastl::fixed_string_wchar_t_32_1_ *);
        void DoInsertValues(eastl::fixed_string_wchar_t_32_1_ *, unsigned int, const eastl::fixed_string_wchar_t_32_1_ *);
        void DoInsertValue(eastl::fixed_string_wchar_t_32_1_ *, const eastl::fixed_string_wchar_t_32_1_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__fixed_string_wchar_t_32_1__eastl__fixed_vector_allocator_84_8_4_0_1___) == 0x14, "eastl::vector_eastl__fixed_string_wchar_t_32_1__eastl__fixed_vector_allocator_84_8_4_0_1___ size mismatch vs pre-release PDB");
}
