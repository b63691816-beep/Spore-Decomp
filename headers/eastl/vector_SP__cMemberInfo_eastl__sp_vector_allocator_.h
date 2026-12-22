#pragma once
namespace SP { class cMemberInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMemberInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f925, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMemberInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMemberInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMemberInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cMemberInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cMemberInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cMemberInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cMemberInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMemberInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMemberInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMemberInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cMemberInfo *);
        const SP::cMemberInfo * begin() const;
        SP::cMemberInfo * begin();
        const SP::cMemberInfo * end() const;
        SP::cMemberInfo * end();
        eastl::reverse_iterator<SP::cMemberInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cMemberInfo *> rbegin();
        eastl::reverse_iterator<SP::cMemberInfo const *> rend() const;
        eastl::reverse_iterator<SP::cMemberInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMemberInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMemberInfo * data() const;
        SP::cMemberInfo * data();
        const SP::cMemberInfo * operator[](unsigned int) const;
        SP::cMemberInfo * operator[](unsigned int);
        const SP::cMemberInfo * at(unsigned int) const;
        SP::cMemberInfo * at(unsigned int);
        const SP::cMemberInfo * front() const;
        SP::cMemberInfo * front();
        const SP::cMemberInfo * back() const;
        SP::cMemberInfo * back();
        void push_back();
        void push_back(const SP::cMemberInfo *);
        void pop_back();
        void insert(SP::cMemberInfo *, unsigned int, const SP::cMemberInfo *);
        SP::cMemberInfo * insert(SP::cMemberInfo *, const SP::cMemberInfo *);
        SP::cMemberInfo * erase(SP::cMemberInfo *, SP::cMemberInfo *);
        SP::cMemberInfo * erase(SP::cMemberInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMemberInfo *);
    protected:
        void DoDestroyValues(SP::cMemberInfo *, SP::cMemberInfo *);
        void DoAssignValues(unsigned int, const SP::cMemberInfo *);
        void DoInsertValues(SP::cMemberInfo *, unsigned int, const SP::cMemberInfo *);
        void DoInsertValue(SP::cMemberInfo *, const SP::cMemberInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMemberInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMemberInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
