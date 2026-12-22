#pragma once
#include "eastl/fixed_vector_unsigned_int_8_1_.h"
#include "nSPSkinner/cExportHelper_export_joint.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x35545, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cExportHelper_export_joint *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cExportHelper_export_joint *);
        const nSPSkinner::cExportHelper_export_joint * begin() const;
        nSPSkinner::cExportHelper_export_joint * begin();
        const nSPSkinner::cExportHelper_export_joint * end() const;
        nSPSkinner::cExportHelper_export_joint * end();
        eastl::reverse_iterator<nSPSkinner::cExportHelper_export_joint const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cExportHelper_export_joint *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cExportHelper_export_joint const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cExportHelper_export_joint *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cExportHelper_export_joint *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cExportHelper_export_joint * data() const;
        nSPSkinner::cExportHelper_export_joint * data();
        const nSPSkinner::cExportHelper_export_joint * operator[](unsigned int) const;
        nSPSkinner::cExportHelper_export_joint * operator[](unsigned int);
        const nSPSkinner::cExportHelper_export_joint * at(unsigned int) const;
        nSPSkinner::cExportHelper_export_joint * at(unsigned int);
        const nSPSkinner::cExportHelper_export_joint * front() const;
        nSPSkinner::cExportHelper_export_joint * front();
        const nSPSkinner::cExportHelper_export_joint * back() const;
        nSPSkinner::cExportHelper_export_joint * back();
        void push_back();
        void push_back(const nSPSkinner::cExportHelper_export_joint *);
        void pop_back();
        void insert(nSPSkinner::cExportHelper_export_joint *, unsigned int, const nSPSkinner::cExportHelper_export_joint *);
        nSPSkinner::cExportHelper_export_joint * insert(nSPSkinner::cExportHelper_export_joint *, const nSPSkinner::cExportHelper_export_joint *);
        nSPSkinner::cExportHelper_export_joint * erase(nSPSkinner::cExportHelper_export_joint *, nSPSkinner::cExportHelper_export_joint *);
        nSPSkinner::cExportHelper_export_joint * erase(nSPSkinner::cExportHelper_export_joint *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cExportHelper_export_joint *);
    protected:
        void DoDestroyValues(nSPSkinner::cExportHelper_export_joint *, nSPSkinner::cExportHelper_export_joint *);
        void DoAssignValues(unsigned int, const nSPSkinner::cExportHelper_export_joint *);
        void DoInsertValues(nSPSkinner::cExportHelper_export_joint *, unsigned int, const nSPSkinner::cExportHelper_export_joint *);
        void DoInsertValue(nSPSkinner::cExportHelper_export_joint *, const nSPSkinner::cExportHelper_export_joint *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cExportHelper__export_joint_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
