#pragma once
#include "SP/cLocalLightInfo_cCellInfo.h"
namespace eastl { class fixed_vector_allocator_8_16_4_0_1_; }
#include "eastl/VectorBase_SP__cLocalLightInfo__cCellInfo_eastl__fixed_vector_allocator_8_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_8_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4aead, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cLocalLightInfo__cCellInfo_eastl__fixed_vector_allocator_8_16_4_0_1___ : public eastl::VectorBase_SP__cLocalLightInfo__cCellInfo_eastl__fixed_vector_allocator_8_16_4_0_1___
    {
    public:
        vector_SP__cLocalLightInfo__cCellInfo_eastl__fixed_vector_allocator_8_16_4_0_1___(const eastl::vector_SP__cLocalLightInfo__cCellInfo_eastl__fixed_vector_allocator_8_16_4_0_1___ *);
        vector_SP__cLocalLightInfo__cCellInfo_eastl__fixed_vector_allocator_8_16_4_0_1___(unsigned int, const SP::cLocalLightInfo_cCellInfo *, const eastl::fixed_vector_allocator_8_16_4_0_1_ *);
        vector_SP__cLocalLightInfo__cCellInfo_eastl__fixed_vector_allocator_8_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_8_16_4_0_1_ *);
        vector_SP__cLocalLightInfo__cCellInfo_eastl__fixed_vector_allocator_8_16_4_0_1___(const eastl::fixed_vector_allocator_8_16_4_0_1_ *);
        ~vector_SP__cLocalLightInfo__cCellInfo_eastl__fixed_vector_allocator_8_16_4_0_1___();
        void swap(eastl::vector_SP__cLocalLightInfo__cCellInfo_eastl__fixed_vector_allocator_8_16_4_0_1___ *);
        void assign(unsigned int, const SP::cLocalLightInfo_cCellInfo *);
        const SP::cLocalLightInfo_cCellInfo * begin() const;
        SP::cLocalLightInfo_cCellInfo * begin();
        const SP::cLocalLightInfo_cCellInfo * end() const;
        SP::cLocalLightInfo_cCellInfo * end();
        eastl::reverse_iterator<SP::cLocalLightInfo_cCellInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cLocalLightInfo_cCellInfo *> rbegin();
        eastl::reverse_iterator<SP::cLocalLightInfo_cCellInfo const *> rend() const;
        eastl::reverse_iterator<SP::cLocalLightInfo_cCellInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cLocalLightInfo_cCellInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cLocalLightInfo_cCellInfo * data() const;
        SP::cLocalLightInfo_cCellInfo * data();
        const SP::cLocalLightInfo_cCellInfo * operator[](unsigned int) const;
        SP::cLocalLightInfo_cCellInfo * operator[](unsigned int);
        const SP::cLocalLightInfo_cCellInfo * at(unsigned int) const;
        SP::cLocalLightInfo_cCellInfo * at(unsigned int);
        const SP::cLocalLightInfo_cCellInfo * front() const;
        SP::cLocalLightInfo_cCellInfo * front();
        const SP::cLocalLightInfo_cCellInfo * back() const;
        SP::cLocalLightInfo_cCellInfo * back();
        void push_back();
        void push_back(const SP::cLocalLightInfo_cCellInfo *);
        void pop_back();
        void insert(SP::cLocalLightInfo_cCellInfo *, unsigned int, const SP::cLocalLightInfo_cCellInfo *);
        SP::cLocalLightInfo_cCellInfo * insert(SP::cLocalLightInfo_cCellInfo *, const SP::cLocalLightInfo_cCellInfo *);
        SP::cLocalLightInfo_cCellInfo * erase(SP::cLocalLightInfo_cCellInfo *, SP::cLocalLightInfo_cCellInfo *);
        SP::cLocalLightInfo_cCellInfo * erase(SP::cLocalLightInfo_cCellInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cLocalLightInfo_cCellInfo *);
    protected:
        void DoDestroyValues(SP::cLocalLightInfo_cCellInfo *, SP::cLocalLightInfo_cCellInfo *);
        void DoAssignValues(unsigned int, const SP::cLocalLightInfo_cCellInfo *);
        void DoInsertValues(SP::cLocalLightInfo_cCellInfo *, unsigned int, const SP::cLocalLightInfo_cCellInfo *);
        void DoInsertValue(SP::cLocalLightInfo_cCellInfo *, const SP::cLocalLightInfo_cCellInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cLocalLightInfo__cCellInfo_eastl__fixed_vector_allocator_8_16_4_0_1___) == 0x14, "eastl::vector_SP__cLocalLightInfo__cCellInfo_eastl__fixed_vector_allocator_8_16_4_0_1___ size mismatch vs pre-release PDB");
}
