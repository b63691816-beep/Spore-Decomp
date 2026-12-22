#pragma once
namespace eastl { class fixed_vector_allocator_2_512_2_0_1_; }
#include "eastl/VectorBase_wchar_t_eastl__fixed_vector_allocator_2_512_2_0_1___.h"
#include "eastl/fixed_vector_allocator_2_512_2_0_1_.h"
#include "eastl/reverse_iterator_wchar_t___.h"
#include "eastl/reverse_iterator_wchar_t_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x26695, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_wchar_t_eastl__fixed_vector_allocator_2_512_2_0_1___ : public eastl::VectorBase_wchar_t_eastl__fixed_vector_allocator_2_512_2_0_1___
    {
    public:
        vector_wchar_t_eastl__fixed_vector_allocator_2_512_2_0_1___(const eastl::vector_wchar_t_eastl__fixed_vector_allocator_2_512_2_0_1___ *);
        vector_wchar_t_eastl__fixed_vector_allocator_2_512_2_0_1___(unsigned int, const wchar_t *, const eastl::fixed_vector_allocator_2_512_2_0_1_ *);
        vector_wchar_t_eastl__fixed_vector_allocator_2_512_2_0_1___(unsigned int, const eastl::fixed_vector_allocator_2_512_2_0_1_ *);
        vector_wchar_t_eastl__fixed_vector_allocator_2_512_2_0_1___(const eastl::fixed_vector_allocator_2_512_2_0_1_ *);
        ~vector_wchar_t_eastl__fixed_vector_allocator_2_512_2_0_1___();
        void swap(eastl::vector_wchar_t_eastl__fixed_vector_allocator_2_512_2_0_1___ *);
        void assign(unsigned int, const wchar_t *);
        const wchar_t * begin() const;
        wchar_t * begin();
        const wchar_t * end() const;
        wchar_t * end();
        eastl::reverse_iterator_wchar_t_const___ rbegin() const;
        eastl::reverse_iterator_wchar_t___ rbegin();
        eastl::reverse_iterator_wchar_t_const___ rend() const;
        eastl::reverse_iterator_wchar_t___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const wchar_t *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const wchar_t * data() const;
        wchar_t * data();
        const wchar_t * operator[](unsigned int) const;
        wchar_t * operator[](unsigned int);
        const wchar_t * at(unsigned int) const;
        wchar_t * at(unsigned int);
        const wchar_t * front() const;
        wchar_t * front();
        const wchar_t * back() const;
        wchar_t * back();
        void push_back();
        void push_back(const wchar_t *);
        void pop_back();
        void insert(wchar_t *, unsigned int, const wchar_t *);
        wchar_t * insert(wchar_t *, const wchar_t *);
        wchar_t * erase(wchar_t *, wchar_t *);
        wchar_t * erase(wchar_t *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const wchar_t *);
    protected:
        void DoDestroyValues(wchar_t *, wchar_t *);
        void DoAssignValues(unsigned int, const wchar_t *);
        void DoInsertValues(wchar_t *, unsigned int, const wchar_t *);
        void DoInsertValue(wchar_t *, const wchar_t *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_wchar_t_eastl__fixed_vector_allocator_2_512_2_0_1___) == 0x14, "eastl::vector_wchar_t_eastl__fixed_vector_allocator_2_512_2_0_1___ size mismatch vs pre-release PDB");
}
