#pragma once
#include "SP/cMWGroup_cModelInfo.h"
namespace eastl { class fixed_vector_allocator_60_8_4_0_1_; }
#include "eastl/VectorBase_SP__cMWGroup__cModelInfo_eastl__fixed_vector_allocator_60_8_4_0_1___.h"
#include "eastl/fixed_vector_allocator_60_8_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x89a0, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMWGroup__cModelInfo_eastl__fixed_vector_allocator_60_8_4_0_1___ : public eastl::VectorBase_SP__cMWGroup__cModelInfo_eastl__fixed_vector_allocator_60_8_4_0_1___
    {
    public:
        vector_SP__cMWGroup__cModelInfo_eastl__fixed_vector_allocator_60_8_4_0_1___(const eastl::vector_SP__cMWGroup__cModelInfo_eastl__fixed_vector_allocator_60_8_4_0_1___ *);
        vector_SP__cMWGroup__cModelInfo_eastl__fixed_vector_allocator_60_8_4_0_1___(unsigned int, const SP::cMWGroup_cModelInfo *, const eastl::fixed_vector_allocator_60_8_4_0_1_ *);
        vector_SP__cMWGroup__cModelInfo_eastl__fixed_vector_allocator_60_8_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_60_8_4_0_1_ *);
        vector_SP__cMWGroup__cModelInfo_eastl__fixed_vector_allocator_60_8_4_0_1___(const eastl::fixed_vector_allocator_60_8_4_0_1_ *);
        ~vector_SP__cMWGroup__cModelInfo_eastl__fixed_vector_allocator_60_8_4_0_1___();
        void swap(eastl::vector_SP__cMWGroup__cModelInfo_eastl__fixed_vector_allocator_60_8_4_0_1___ *);
        void assign(unsigned int, const SP::cMWGroup_cModelInfo *);
        const SP::cMWGroup_cModelInfo * begin() const;
        SP::cMWGroup_cModelInfo * begin();
        const SP::cMWGroup_cModelInfo * end() const;
        SP::cMWGroup_cModelInfo * end();
        eastl::reverse_iterator<SP::cMWGroup_cModelInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cMWGroup_cModelInfo *> rbegin();
        eastl::reverse_iterator<SP::cMWGroup_cModelInfo const *> rend() const;
        eastl::reverse_iterator<SP::cMWGroup_cModelInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMWGroup_cModelInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMWGroup_cModelInfo * data() const;
        SP::cMWGroup_cModelInfo * data();
        const SP::cMWGroup_cModelInfo * operator[](unsigned int) const;
        SP::cMWGroup_cModelInfo * operator[](unsigned int);
        const SP::cMWGroup_cModelInfo * at(unsigned int) const;
        SP::cMWGroup_cModelInfo * at(unsigned int);
        const SP::cMWGroup_cModelInfo * front() const;
        SP::cMWGroup_cModelInfo * front();
        const SP::cMWGroup_cModelInfo * back() const;
        SP::cMWGroup_cModelInfo * back();
        void push_back();
        void push_back(const SP::cMWGroup_cModelInfo *);
        void pop_back();
        void insert(SP::cMWGroup_cModelInfo *, unsigned int, const SP::cMWGroup_cModelInfo *);
        SP::cMWGroup_cModelInfo * insert(SP::cMWGroup_cModelInfo *, const SP::cMWGroup_cModelInfo *);
        SP::cMWGroup_cModelInfo * erase(SP::cMWGroup_cModelInfo *, SP::cMWGroup_cModelInfo *);
        SP::cMWGroup_cModelInfo * erase(SP::cMWGroup_cModelInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMWGroup_cModelInfo *);
    protected:
        void DoDestroyValues(SP::cMWGroup_cModelInfo *, SP::cMWGroup_cModelInfo *);
        void DoAssignValues(unsigned int, const SP::cMWGroup_cModelInfo *);
        void DoInsertValues(SP::cMWGroup_cModelInfo *, unsigned int, const SP::cMWGroup_cModelInfo *);
        void DoInsertValue(SP::cMWGroup_cModelInfo *, const SP::cMWGroup_cModelInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMWGroup__cModelInfo_eastl__fixed_vector_allocator_60_8_4_0_1___) == 0x14, "eastl::vector_SP__cMWGroup__cModelInfo_eastl__fixed_vector_allocator_60_8_4_0_1___ size mismatch vs pre-release PDB");
}
