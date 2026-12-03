#pragma once
#include "SP/cCubeMapIndex.h"
#include "SP/nProcLevelGen/cCellInfo_cChildCellInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c1fd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_ *);
        vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_(unsigned int, const SP::nProcLevelGen::cCellInfo_cChildCellInfo *, const eastl::sp_vector_allocator *);
        vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::nProcLevelGen::cCellInfo_cChildCellInfo *);
        const SP::nProcLevelGen::cCellInfo_cChildCellInfo * begin() const;
        SP::nProcLevelGen::cCellInfo_cChildCellInfo * begin();
        const SP::nProcLevelGen::cCellInfo_cChildCellInfo * end() const;
        SP::nProcLevelGen::cCellInfo_cChildCellInfo * end();
        eastl::reverse_iterator<SP::nProcLevelGen::cCellInfo_cChildCellInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::nProcLevelGen::cCellInfo_cChildCellInfo *> rbegin();
        eastl::reverse_iterator<SP::nProcLevelGen::cCellInfo_cChildCellInfo const *> rend() const;
        eastl::reverse_iterator<SP::nProcLevelGen::cCellInfo_cChildCellInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::nProcLevelGen::cCellInfo_cChildCellInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::nProcLevelGen::cCellInfo_cChildCellInfo * data() const;
        SP::nProcLevelGen::cCellInfo_cChildCellInfo * data();
        const SP::nProcLevelGen::cCellInfo_cChildCellInfo * operator[](unsigned int) const;
        SP::nProcLevelGen::cCellInfo_cChildCellInfo * operator[](unsigned int);
        const SP::nProcLevelGen::cCellInfo_cChildCellInfo * at(unsigned int) const;
        SP::nProcLevelGen::cCellInfo_cChildCellInfo * at(unsigned int);
        const SP::nProcLevelGen::cCellInfo_cChildCellInfo * front() const;
        SP::nProcLevelGen::cCellInfo_cChildCellInfo * front();
        const SP::nProcLevelGen::cCellInfo_cChildCellInfo * back() const;
        SP::nProcLevelGen::cCellInfo_cChildCellInfo * back();
        void push_back();
        void push_back(const SP::nProcLevelGen::cCellInfo_cChildCellInfo *);
        void pop_back();
        void insert(SP::nProcLevelGen::cCellInfo_cChildCellInfo *, unsigned int, const SP::nProcLevelGen::cCellInfo_cChildCellInfo *);
        SP::nProcLevelGen::cCellInfo_cChildCellInfo * insert(SP::nProcLevelGen::cCellInfo_cChildCellInfo *, const SP::nProcLevelGen::cCellInfo_cChildCellInfo *);
        SP::nProcLevelGen::cCellInfo_cChildCellInfo * erase(SP::nProcLevelGen::cCellInfo_cChildCellInfo *, SP::nProcLevelGen::cCellInfo_cChildCellInfo *);
        SP::nProcLevelGen::cCellInfo_cChildCellInfo * erase(SP::nProcLevelGen::cCellInfo_cChildCellInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::nProcLevelGen::cCellInfo_cChildCellInfo *);
    protected:
        void DoDestroyValues(SP::nProcLevelGen::cCellInfo_cChildCellInfo *, SP::nProcLevelGen::cCellInfo_cChildCellInfo *);
        void DoAssignValues(unsigned int, const SP::nProcLevelGen::cCellInfo_cChildCellInfo *);
        void DoInsertValues(SP::nProcLevelGen::cCellInfo_cChildCellInfo *, unsigned int, const SP::nProcLevelGen::cCellInfo_cChildCellInfo *);
        void DoInsertValue(SP::nProcLevelGen::cCellInfo_cChildCellInfo *, const SP::nProcLevelGen::cCellInfo_cChildCellInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
