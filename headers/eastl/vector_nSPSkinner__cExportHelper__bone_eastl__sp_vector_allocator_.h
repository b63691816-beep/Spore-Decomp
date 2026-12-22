#pragma once
#include "eastl/fixed_vector_unsigned_int_8_1_.h"
#include "nSPSkinner/cExportHelper_bone.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x361df, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cExportHelper_bone *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cExportHelper_bone *);
        const nSPSkinner::cExportHelper_bone * begin() const;
        nSPSkinner::cExportHelper_bone * begin();
        const nSPSkinner::cExportHelper_bone * end() const;
        nSPSkinner::cExportHelper_bone * end();
        eastl::reverse_iterator<nSPSkinner::cExportHelper_bone const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cExportHelper_bone *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cExportHelper_bone const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cExportHelper_bone *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cExportHelper_bone *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cExportHelper_bone * data() const;
        nSPSkinner::cExportHelper_bone * data();
        const nSPSkinner::cExportHelper_bone * operator[](unsigned int) const;
        nSPSkinner::cExportHelper_bone * operator[](unsigned int);
        const nSPSkinner::cExportHelper_bone * at(unsigned int) const;
        nSPSkinner::cExportHelper_bone * at(unsigned int);
        const nSPSkinner::cExportHelper_bone * front() const;
        nSPSkinner::cExportHelper_bone * front();
        const nSPSkinner::cExportHelper_bone * back() const;
        nSPSkinner::cExportHelper_bone * back();
        void push_back();
        void push_back(const nSPSkinner::cExportHelper_bone *);
        void pop_back();
        void insert(nSPSkinner::cExportHelper_bone *, unsigned int, const nSPSkinner::cExportHelper_bone *);
        nSPSkinner::cExportHelper_bone * insert(nSPSkinner::cExportHelper_bone *, const nSPSkinner::cExportHelper_bone *);
        nSPSkinner::cExportHelper_bone * erase(nSPSkinner::cExportHelper_bone *, nSPSkinner::cExportHelper_bone *);
        nSPSkinner::cExportHelper_bone * erase(nSPSkinner::cExportHelper_bone *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cExportHelper_bone *);
    protected:
        void DoDestroyValues(nSPSkinner::cExportHelper_bone *, nSPSkinner::cExportHelper_bone *);
        void DoAssignValues(unsigned int, const nSPSkinner::cExportHelper_bone *);
        void DoInsertValues(nSPSkinner::cExportHelper_bone *, unsigned int, const nSPSkinner::cExportHelper_bone *);
        void DoInsertValue(nSPSkinner::cExportHelper_bone *, const nSPSkinner::cExportHelper_bone *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cExportHelper__bone_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
