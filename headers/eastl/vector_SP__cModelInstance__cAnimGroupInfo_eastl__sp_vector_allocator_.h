#pragma once
#include "EA/AutoRefCount_SP__cBakedDeforms_.h"
#include "SP/cModelInstance_cAnimGroupInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x36dc8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cModelInstance_cAnimGroupInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cModelInstance_cAnimGroupInfo *);
        const SP::cModelInstance_cAnimGroupInfo * begin() const;
        SP::cModelInstance_cAnimGroupInfo * begin();
        const SP::cModelInstance_cAnimGroupInfo * end() const;
        SP::cModelInstance_cAnimGroupInfo * end();
        eastl::reverse_iterator<SP::cModelInstance_cAnimGroupInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cModelInstance_cAnimGroupInfo *> rbegin();
        eastl::reverse_iterator<SP::cModelInstance_cAnimGroupInfo const *> rend() const;
        eastl::reverse_iterator<SP::cModelInstance_cAnimGroupInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cModelInstance_cAnimGroupInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cModelInstance_cAnimGroupInfo * data() const;
        SP::cModelInstance_cAnimGroupInfo * data();
        const SP::cModelInstance_cAnimGroupInfo * operator[](unsigned int) const;
        SP::cModelInstance_cAnimGroupInfo * operator[](unsigned int);
        const SP::cModelInstance_cAnimGroupInfo * at(unsigned int) const;
        SP::cModelInstance_cAnimGroupInfo * at(unsigned int);
        const SP::cModelInstance_cAnimGroupInfo * front() const;
        SP::cModelInstance_cAnimGroupInfo * front();
        const SP::cModelInstance_cAnimGroupInfo * back() const;
        SP::cModelInstance_cAnimGroupInfo * back();
        void push_back();
        void push_back(const SP::cModelInstance_cAnimGroupInfo *);
        void pop_back();
        void insert(SP::cModelInstance_cAnimGroupInfo *, unsigned int, const SP::cModelInstance_cAnimGroupInfo *);
        SP::cModelInstance_cAnimGroupInfo * insert(SP::cModelInstance_cAnimGroupInfo *, const SP::cModelInstance_cAnimGroupInfo *);
        SP::cModelInstance_cAnimGroupInfo * erase(SP::cModelInstance_cAnimGroupInfo *, SP::cModelInstance_cAnimGroupInfo *);
        SP::cModelInstance_cAnimGroupInfo * erase(SP::cModelInstance_cAnimGroupInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cModelInstance_cAnimGroupInfo *);
    protected:
        void DoDestroyValues(SP::cModelInstance_cAnimGroupInfo *, SP::cModelInstance_cAnimGroupInfo *);
        void DoAssignValues(unsigned int, const SP::cModelInstance_cAnimGroupInfo *);
        void DoInsertValues(SP::cModelInstance_cAnimGroupInfo *, unsigned int, const SP::cModelInstance_cAnimGroupInfo *);
        void DoInsertValue(SP::cModelInstance_cAnimGroupInfo *, const SP::cModelInstance_cAnimGroupInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
