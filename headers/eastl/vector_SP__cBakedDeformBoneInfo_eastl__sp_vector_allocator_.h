#pragma once
namespace SP { class cBakedDeformBoneInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cBakedDeformBoneInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a1b2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cBakedDeformBoneInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cBakedDeformBoneInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cBakedDeformBoneInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cBakedDeformBoneInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cBakedDeformBoneInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cBakedDeformBoneInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cBakedDeformBoneInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cBakedDeformBoneInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cBakedDeformBoneInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cBakedDeformBoneInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cBakedDeformBoneInfo *);
        const SP::cBakedDeformBoneInfo * begin() const;
        SP::cBakedDeformBoneInfo * begin();
        const SP::cBakedDeformBoneInfo * end() const;
        SP::cBakedDeformBoneInfo * end();
        eastl::reverse_iterator<SP::cBakedDeformBoneInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cBakedDeformBoneInfo *> rbegin();
        eastl::reverse_iterator<SP::cBakedDeformBoneInfo const *> rend() const;
        eastl::reverse_iterator<SP::cBakedDeformBoneInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cBakedDeformBoneInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cBakedDeformBoneInfo * data() const;
        SP::cBakedDeformBoneInfo * data();
        const SP::cBakedDeformBoneInfo * operator[](unsigned int) const;
        SP::cBakedDeformBoneInfo * operator[](unsigned int);
        const SP::cBakedDeformBoneInfo * at(unsigned int) const;
        SP::cBakedDeformBoneInfo * at(unsigned int);
        const SP::cBakedDeformBoneInfo * front() const;
        SP::cBakedDeformBoneInfo * front();
        const SP::cBakedDeformBoneInfo * back() const;
        SP::cBakedDeformBoneInfo * back();
        void push_back();
        void push_back(const SP::cBakedDeformBoneInfo *);
        void pop_back();
        void insert(SP::cBakedDeformBoneInfo *, unsigned int, const SP::cBakedDeformBoneInfo *);
        SP::cBakedDeformBoneInfo * insert(SP::cBakedDeformBoneInfo *, const SP::cBakedDeformBoneInfo *);
        SP::cBakedDeformBoneInfo * erase(SP::cBakedDeformBoneInfo *, SP::cBakedDeformBoneInfo *);
        SP::cBakedDeformBoneInfo * erase(SP::cBakedDeformBoneInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cBakedDeformBoneInfo *);
    protected:
        void DoDestroyValues(SP::cBakedDeformBoneInfo *, SP::cBakedDeformBoneInfo *);
        void DoAssignValues(unsigned int, const SP::cBakedDeformBoneInfo *);
        void DoInsertValues(SP::cBakedDeformBoneInfo *, unsigned int, const SP::cBakedDeformBoneInfo *);
        void DoInsertValue(SP::cBakedDeformBoneInfo *, const SP::cBakedDeformBoneInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cBakedDeformBoneInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cBakedDeformBoneInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
