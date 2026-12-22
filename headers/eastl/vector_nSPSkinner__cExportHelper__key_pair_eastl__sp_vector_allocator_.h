#pragma once
#include "eastl/fixed_vector_unsigned_int_8_1_.h"
#include "nSPSkinner/cExportHelper_key_pair.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x35b80, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cExportHelper_key_pair *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cExportHelper_key_pair *);
        const nSPSkinner::cExportHelper_key_pair * begin() const;
        nSPSkinner::cExportHelper_key_pair * begin();
        const nSPSkinner::cExportHelper_key_pair * end() const;
        nSPSkinner::cExportHelper_key_pair * end();
        eastl::reverse_iterator<nSPSkinner::cExportHelper_key_pair const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cExportHelper_key_pair *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cExportHelper_key_pair const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cExportHelper_key_pair *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cExportHelper_key_pair *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cExportHelper_key_pair * data() const;
        nSPSkinner::cExportHelper_key_pair * data();
        const nSPSkinner::cExportHelper_key_pair * operator[](unsigned int) const;
        nSPSkinner::cExportHelper_key_pair * operator[](unsigned int);
        const nSPSkinner::cExportHelper_key_pair * at(unsigned int) const;
        nSPSkinner::cExportHelper_key_pair * at(unsigned int);
        const nSPSkinner::cExportHelper_key_pair * front() const;
        nSPSkinner::cExportHelper_key_pair * front();
        const nSPSkinner::cExportHelper_key_pair * back() const;
        nSPSkinner::cExportHelper_key_pair * back();
        void push_back();
        void push_back(const nSPSkinner::cExportHelper_key_pair *);
        void pop_back();
        void insert(nSPSkinner::cExportHelper_key_pair *, unsigned int, const nSPSkinner::cExportHelper_key_pair *);
        nSPSkinner::cExportHelper_key_pair * insert(nSPSkinner::cExportHelper_key_pair *, const nSPSkinner::cExportHelper_key_pair *);
        nSPSkinner::cExportHelper_key_pair * erase(nSPSkinner::cExportHelper_key_pair *, nSPSkinner::cExportHelper_key_pair *);
        nSPSkinner::cExportHelper_key_pair * erase(nSPSkinner::cExportHelper_key_pair *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cExportHelper_key_pair *);
    protected:
        void DoDestroyValues(nSPSkinner::cExportHelper_key_pair *, nSPSkinner::cExportHelper_key_pair *);
        void DoAssignValues(unsigned int, const nSPSkinner::cExportHelper_key_pair *);
        void DoInsertValues(nSPSkinner::cExportHelper_key_pair *, unsigned int, const nSPSkinner::cExportHelper_key_pair *);
        void DoInsertValue(nSPSkinner::cExportHelper_key_pair *, const nSPSkinner::cExportHelper_key_pair *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cExportHelper__key_pair_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
