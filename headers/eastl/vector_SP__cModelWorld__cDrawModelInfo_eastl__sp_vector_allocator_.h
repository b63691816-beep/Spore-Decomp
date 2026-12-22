#pragma once
#include "SP/cHierGrid.h"
#include "SP/cModelWorld_cDrawModelInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x48fa1, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cModelWorld_cDrawModelInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cModelWorld_cDrawModelInfo *);
        const SP::cModelWorld_cDrawModelInfo * begin() const;
        SP::cModelWorld_cDrawModelInfo * begin();
        const SP::cModelWorld_cDrawModelInfo * end() const;
        SP::cModelWorld_cDrawModelInfo * end();
        eastl::reverse_iterator<SP::cModelWorld_cDrawModelInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cModelWorld_cDrawModelInfo *> rbegin();
        eastl::reverse_iterator<SP::cModelWorld_cDrawModelInfo const *> rend() const;
        eastl::reverse_iterator<SP::cModelWorld_cDrawModelInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cModelWorld_cDrawModelInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cModelWorld_cDrawModelInfo * data() const;
        SP::cModelWorld_cDrawModelInfo * data();
        const SP::cModelWorld_cDrawModelInfo * operator[](unsigned int) const;
        SP::cModelWorld_cDrawModelInfo * operator[](unsigned int);
        const SP::cModelWorld_cDrawModelInfo * at(unsigned int) const;
        SP::cModelWorld_cDrawModelInfo * at(unsigned int);
        const SP::cModelWorld_cDrawModelInfo * front() const;
        SP::cModelWorld_cDrawModelInfo * front();
        const SP::cModelWorld_cDrawModelInfo * back() const;
        SP::cModelWorld_cDrawModelInfo * back();
        void push_back();
        void push_back(const SP::cModelWorld_cDrawModelInfo *);
        void pop_back();
        void insert(SP::cModelWorld_cDrawModelInfo *, unsigned int, const SP::cModelWorld_cDrawModelInfo *);
        SP::cModelWorld_cDrawModelInfo * insert(SP::cModelWorld_cDrawModelInfo *, const SP::cModelWorld_cDrawModelInfo *);
        SP::cModelWorld_cDrawModelInfo * erase(SP::cModelWorld_cDrawModelInfo *, SP::cModelWorld_cDrawModelInfo *);
        SP::cModelWorld_cDrawModelInfo * erase(SP::cModelWorld_cDrawModelInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cModelWorld_cDrawModelInfo *);
    protected:
        void DoDestroyValues(SP::cModelWorld_cDrawModelInfo *, SP::cModelWorld_cDrawModelInfo *);
        void DoAssignValues(unsigned int, const SP::cModelWorld_cDrawModelInfo *);
        void DoInsertValues(SP::cModelWorld_cDrawModelInfo *, unsigned int, const SP::cModelWorld_cDrawModelInfo *);
        void DoInsertValue(SP::cModelWorld_cDrawModelInfo *, const SP::cModelWorld_cDrawModelInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
