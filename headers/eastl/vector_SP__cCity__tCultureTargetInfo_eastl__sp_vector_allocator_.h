#pragma once
#include "SP/cCity_tCultureTargetInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x7d15, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cCity_tCultureTargetInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCity_tCultureTargetInfo *);
        const SP::cCity_tCultureTargetInfo * begin() const;
        SP::cCity_tCultureTargetInfo * begin();
        const SP::cCity_tCultureTargetInfo * end() const;
        SP::cCity_tCultureTargetInfo * end();
        eastl::reverse_iterator<SP::cCity_tCultureTargetInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cCity_tCultureTargetInfo *> rbegin();
        eastl::reverse_iterator<SP::cCity_tCultureTargetInfo const *> rend() const;
        eastl::reverse_iterator<SP::cCity_tCultureTargetInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCity_tCultureTargetInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCity_tCultureTargetInfo * data() const;
        SP::cCity_tCultureTargetInfo * data();
        const SP::cCity_tCultureTargetInfo * operator[](unsigned int) const;
        SP::cCity_tCultureTargetInfo * operator[](unsigned int);
        const SP::cCity_tCultureTargetInfo * at(unsigned int) const;
        SP::cCity_tCultureTargetInfo * at(unsigned int);
        const SP::cCity_tCultureTargetInfo * front() const;
        SP::cCity_tCultureTargetInfo * front();
        const SP::cCity_tCultureTargetInfo * back() const;
        SP::cCity_tCultureTargetInfo * back();
        void push_back();
        void push_back(const SP::cCity_tCultureTargetInfo *);
        void pop_back();
        void insert(SP::cCity_tCultureTargetInfo *, unsigned int, const SP::cCity_tCultureTargetInfo *);
        SP::cCity_tCultureTargetInfo * insert(SP::cCity_tCultureTargetInfo *, const SP::cCity_tCultureTargetInfo *);
        SP::cCity_tCultureTargetInfo * erase(SP::cCity_tCultureTargetInfo *, SP::cCity_tCultureTargetInfo *);
        SP::cCity_tCultureTargetInfo * erase(SP::cCity_tCultureTargetInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCity_tCultureTargetInfo *);
    protected:
        void DoDestroyValues(SP::cCity_tCultureTargetInfo *, SP::cCity_tCultureTargetInfo *);
        void DoAssignValues(unsigned int, const SP::cCity_tCultureTargetInfo *);
        void DoInsertValues(SP::cCity_tCultureTargetInfo *, unsigned int, const SP::cCity_tCultureTargetInfo *);
        void DoInsertValue(SP::cCity_tCultureTargetInfo *, const SP::cCity_tCultureTargetInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
