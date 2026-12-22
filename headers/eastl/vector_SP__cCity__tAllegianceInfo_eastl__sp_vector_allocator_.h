#pragma once
#include "SP/cCity_tAllegianceInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x21459, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cCity_tAllegianceInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCity_tAllegianceInfo *);
        const SP::cCity_tAllegianceInfo * begin() const;
        SP::cCity_tAllegianceInfo * begin();
        const SP::cCity_tAllegianceInfo * end() const;
        SP::cCity_tAllegianceInfo * end();
        eastl::reverse_iterator<SP::cCity_tAllegianceInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cCity_tAllegianceInfo *> rbegin();
        eastl::reverse_iterator<SP::cCity_tAllegianceInfo const *> rend() const;
        eastl::reverse_iterator<SP::cCity_tAllegianceInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCity_tAllegianceInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCity_tAllegianceInfo * data() const;
        SP::cCity_tAllegianceInfo * data();
        const SP::cCity_tAllegianceInfo * operator[](unsigned int) const;
        SP::cCity_tAllegianceInfo * operator[](unsigned int);
        const SP::cCity_tAllegianceInfo * at(unsigned int) const;
        SP::cCity_tAllegianceInfo * at(unsigned int);
        const SP::cCity_tAllegianceInfo * front() const;
        SP::cCity_tAllegianceInfo * front();
        const SP::cCity_tAllegianceInfo * back() const;
        SP::cCity_tAllegianceInfo * back();
        void push_back();
        void push_back(const SP::cCity_tAllegianceInfo *);
        void pop_back();
        void insert(SP::cCity_tAllegianceInfo *, unsigned int, const SP::cCity_tAllegianceInfo *);
        SP::cCity_tAllegianceInfo * insert(SP::cCity_tAllegianceInfo *, const SP::cCity_tAllegianceInfo *);
        SP::cCity_tAllegianceInfo * erase(SP::cCity_tAllegianceInfo *, SP::cCity_tAllegianceInfo *);
        SP::cCity_tAllegianceInfo * erase(SP::cCity_tAllegianceInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCity_tAllegianceInfo *);
    protected:
        void DoDestroyValues(SP::cCity_tAllegianceInfo *, SP::cCity_tAllegianceInfo *);
        void DoAssignValues(unsigned int, const SP::cCity_tAllegianceInfo *);
        void DoInsertValues(SP::cCity_tAllegianceInfo *, unsigned int, const SP::cCity_tAllegianceInfo *);
        void DoInsertValue(SP::cCity_tAllegianceInfo *, const SP::cCity_tAllegianceInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
