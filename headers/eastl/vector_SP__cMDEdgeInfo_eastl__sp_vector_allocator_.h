#pragma once
namespace SP { class cMDEdgeInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMDEdgeInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47b54, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMDEdgeInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cMDEdgeInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cMDEdgeInfo *);
        const SP::cMDEdgeInfo * begin() const;
        SP::cMDEdgeInfo * begin();
        const SP::cMDEdgeInfo * end() const;
        SP::cMDEdgeInfo * end();
        eastl::reverse_iterator<SP::cMDEdgeInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cMDEdgeInfo *> rbegin();
        eastl::reverse_iterator<SP::cMDEdgeInfo const *> rend() const;
        eastl::reverse_iterator<SP::cMDEdgeInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMDEdgeInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMDEdgeInfo * data() const;
        SP::cMDEdgeInfo * data();
        const SP::cMDEdgeInfo * operator[](unsigned int) const;
        SP::cMDEdgeInfo * operator[](unsigned int);
        const SP::cMDEdgeInfo * at(unsigned int) const;
        SP::cMDEdgeInfo * at(unsigned int);
        const SP::cMDEdgeInfo * front() const;
        SP::cMDEdgeInfo * front();
        const SP::cMDEdgeInfo * back() const;
        SP::cMDEdgeInfo * back();
        void push_back();
        void push_back(const SP::cMDEdgeInfo *);
        void pop_back();
        void insert(SP::cMDEdgeInfo *, unsigned int, const SP::cMDEdgeInfo *);
        SP::cMDEdgeInfo * insert(SP::cMDEdgeInfo *, const SP::cMDEdgeInfo *);
        SP::cMDEdgeInfo * erase(SP::cMDEdgeInfo *, SP::cMDEdgeInfo *);
        SP::cMDEdgeInfo * erase(SP::cMDEdgeInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMDEdgeInfo *);
    protected:
        void DoDestroyValues(SP::cMDEdgeInfo *, SP::cMDEdgeInfo *);
        void DoAssignValues(unsigned int, const SP::cMDEdgeInfo *);
        void DoInsertValues(SP::cMDEdgeInfo *, unsigned int, const SP::cMDEdgeInfo *);
        void DoInsertValue(SP::cMDEdgeInfo *, const SP::cMDEdgeInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMDEdgeInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
