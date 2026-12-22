#pragma once
namespace SP { class cClusterInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cClusterInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47f1c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cClusterInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cClusterInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cClusterInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cClusterInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cClusterInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cClusterInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cClusterInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cClusterInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cClusterInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cClusterInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cClusterInfo *);
        const SP::cClusterInfo * begin() const;
        SP::cClusterInfo * begin();
        const SP::cClusterInfo * end() const;
        SP::cClusterInfo * end();
        eastl::reverse_iterator<SP::cClusterInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cClusterInfo *> rbegin();
        eastl::reverse_iterator<SP::cClusterInfo const *> rend() const;
        eastl::reverse_iterator<SP::cClusterInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cClusterInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cClusterInfo * data() const;
        SP::cClusterInfo * data();
        const SP::cClusterInfo * operator[](unsigned int) const;
        SP::cClusterInfo * operator[](unsigned int);
        const SP::cClusterInfo * at(unsigned int) const;
        SP::cClusterInfo * at(unsigned int);
        const SP::cClusterInfo * front() const;
        SP::cClusterInfo * front();
        const SP::cClusterInfo * back() const;
        SP::cClusterInfo * back();
        void push_back();
        void push_back(const SP::cClusterInfo *);
        void pop_back();
        void insert(SP::cClusterInfo *, unsigned int, const SP::cClusterInfo *);
        SP::cClusterInfo * insert(SP::cClusterInfo *, const SP::cClusterInfo *);
        SP::cClusterInfo * erase(SP::cClusterInfo *, SP::cClusterInfo *);
        SP::cClusterInfo * erase(SP::cClusterInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cClusterInfo *);
    protected:
        void DoDestroyValues(SP::cClusterInfo *, SP::cClusterInfo *);
        void DoAssignValues(unsigned int, const SP::cClusterInfo *);
        void DoInsertValues(SP::cClusterInfo *, unsigned int, const SP::cClusterInfo *);
        void DoInsertValue(SP::cClusterInfo *, const SP::cClusterInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cClusterInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cClusterInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
