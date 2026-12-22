#pragma once
namespace SP { class cAnimInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cAnimInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x36d60, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cAnimInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cAnimInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cAnimInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cAnimInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cAnimInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cAnimInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cAnimInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cAnimInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cAnimInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cAnimInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cAnimInfo *);
        const SP::cAnimInfo * begin() const;
        SP::cAnimInfo * begin();
        const SP::cAnimInfo * end() const;
        SP::cAnimInfo * end();
        eastl::reverse_iterator<SP::cAnimInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cAnimInfo *> rbegin();
        eastl::reverse_iterator<SP::cAnimInfo const *> rend() const;
        eastl::reverse_iterator<SP::cAnimInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cAnimInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cAnimInfo * data() const;
        SP::cAnimInfo * data();
        const SP::cAnimInfo * operator[](unsigned int) const;
        SP::cAnimInfo * operator[](unsigned int);
        const SP::cAnimInfo * at(unsigned int) const;
        SP::cAnimInfo * at(unsigned int);
        const SP::cAnimInfo * front() const;
        SP::cAnimInfo * front();
        const SP::cAnimInfo * back() const;
        SP::cAnimInfo * back();
        void push_back();
        void push_back(const SP::cAnimInfo *);
        void pop_back();
        void insert(SP::cAnimInfo *, unsigned int, const SP::cAnimInfo *);
        SP::cAnimInfo * insert(SP::cAnimInfo *, const SP::cAnimInfo *);
        SP::cAnimInfo * erase(SP::cAnimInfo *, SP::cAnimInfo *);
        SP::cAnimInfo * erase(SP::cAnimInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cAnimInfo *);
    protected:
        void DoDestroyValues(SP::cAnimInfo *, SP::cAnimInfo *);
        void DoAssignValues(unsigned int, const SP::cAnimInfo *);
        void DoInsertValues(SP::cAnimInfo *, unsigned int, const SP::cAnimInfo *);
        void DoInsertValue(SP::cAnimInfo *, const SP::cAnimInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cAnimInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cAnimInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
