#pragma once
#include "SP/cCity_tLinkInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x7b76, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cCity_tLinkInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCity_tLinkInfo *);
        const SP::cCity_tLinkInfo * begin() const;
        SP::cCity_tLinkInfo * begin();
        const SP::cCity_tLinkInfo * end() const;
        SP::cCity_tLinkInfo * end();
        eastl::reverse_iterator<SP::cCity_tLinkInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cCity_tLinkInfo *> rbegin();
        eastl::reverse_iterator<SP::cCity_tLinkInfo const *> rend() const;
        eastl::reverse_iterator<SP::cCity_tLinkInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCity_tLinkInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCity_tLinkInfo * data() const;
        SP::cCity_tLinkInfo * data();
        const SP::cCity_tLinkInfo * operator[](unsigned int) const;
        SP::cCity_tLinkInfo * operator[](unsigned int);
        const SP::cCity_tLinkInfo * at(unsigned int) const;
        SP::cCity_tLinkInfo * at(unsigned int);
        const SP::cCity_tLinkInfo * front() const;
        SP::cCity_tLinkInfo * front();
        const SP::cCity_tLinkInfo * back() const;
        SP::cCity_tLinkInfo * back();
        void push_back();
        void push_back(const SP::cCity_tLinkInfo *);
        void pop_back();
        void insert(SP::cCity_tLinkInfo *, unsigned int, const SP::cCity_tLinkInfo *);
        SP::cCity_tLinkInfo * insert(SP::cCity_tLinkInfo *, const SP::cCity_tLinkInfo *);
        SP::cCity_tLinkInfo * erase(SP::cCity_tLinkInfo *, SP::cCity_tLinkInfo *);
        SP::cCity_tLinkInfo * erase(SP::cCity_tLinkInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCity_tLinkInfo *);
    protected:
        void DoDestroyValues(SP::cCity_tLinkInfo *, SP::cCity_tLinkInfo *);
        void DoAssignValues(unsigned int, const SP::cCity_tLinkInfo *);
        void DoInsertValues(SP::cCity_tLinkInfo *, unsigned int, const SP::cCity_tLinkInfo *);
        void DoInsertValue(SP::cCity_tLinkInfo *, const SP::cCity_tLinkInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
