#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_wchar_t_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x56fbd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_wchar_t_const___eastl__sp_vector_allocator_ : public eastl::VectorBase_wchar_t_const___eastl__sp_vector_allocator_
    {
    public:
        vector_wchar_t_const___eastl__sp_vector_allocator_(const eastl::vector_wchar_t_const___eastl__sp_vector_allocator_ *);
        vector_wchar_t_const___eastl__sp_vector_allocator_(unsigned int, const wchar_t * *, const eastl::sp_vector_allocator *);
        vector_wchar_t_const___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_wchar_t_const___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_wchar_t_const___eastl__sp_vector_allocator_();
        void swap(eastl::vector_wchar_t_const___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const wchar_t * *);
        const wchar_t * * begin();
        const wchar_t * * end();
        eastl::reverse_iterator<wchar_t const * const *> rbegin() const;
        eastl::reverse_iterator<wchar_t const * *> rbegin();
        eastl::reverse_iterator<wchar_t const * const *> rend() const;
        eastl::reverse_iterator<wchar_t const * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const wchar_t * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const wchar_t * * data();
        const wchar_t * * operator[](unsigned int);
        const wchar_t * * at(unsigned int);
        const wchar_t * * front();
        const wchar_t * * back();
        void push_back();
        void push_back(const wchar_t * *);
        void pop_back();
        void insert(const wchar_t * *, unsigned int, const wchar_t * *);
        const wchar_t * * insert(const wchar_t * *, const wchar_t * *);
        const wchar_t * * erase(const wchar_t * *, const wchar_t * *);
        const wchar_t * * erase(const wchar_t * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const wchar_t * *);
    protected:
        void DoDestroyValues(const wchar_t * *, const wchar_t * *);
        void DoAssignValues(unsigned int, const wchar_t * *);
        void DoInsertValues(const wchar_t * *, unsigned int, const wchar_t * *);
        void DoInsertValue(const wchar_t * *, const wchar_t * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_wchar_t_const___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_wchar_t_const___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
