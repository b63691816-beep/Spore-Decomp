#pragma once
#include "SP/cActionCircle.h"
#include "SP/cSocialBand_eBandSections.h"
namespace eastl { class fixed_vector_allocator_4_5_4_0_0_; }
#include "eastl/VectorBase_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___.h"
#include "eastl/fixed_vector_allocator_4_5_4_0_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x211e8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___ : public eastl::VectorBase_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___
    {
    public:
        vector_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___(const eastl::vector_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___ *);
        vector_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___(unsigned int, const SP::cSocialBand_eBandSections *, const eastl::fixed_vector_allocator_4_5_4_0_0_ *);
        vector_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___(unsigned int, const eastl::fixed_vector_allocator_4_5_4_0_0_ *);
        vector_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___(const eastl::fixed_vector_allocator_4_5_4_0_0_ *);
        ~vector_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___();
        void swap(eastl::vector_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___ *);
        void assign(const SP::cSocialBand_eBandSections *, const SP::cSocialBand_eBandSections *);
        void assign(unsigned int, const SP::cSocialBand_eBandSections *);
        const SP::cSocialBand_eBandSections * begin() const;
        SP::cSocialBand_eBandSections * begin();
        const SP::cSocialBand_eBandSections * end() const;
        SP::cSocialBand_eBandSections * end();
        eastl::reverse_iterator<enum SP::cSocialBand_eBandSections const *> rbegin() const;
        eastl::reverse_iterator<enum SP::cSocialBand_eBandSections *> rbegin();
        eastl::reverse_iterator<enum SP::cSocialBand_eBandSections const *> rend() const;
        eastl::reverse_iterator<enum SP::cSocialBand_eBandSections *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSocialBand_eBandSections *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSocialBand_eBandSections * data() const;
        SP::cSocialBand_eBandSections * data();
        const SP::cSocialBand_eBandSections * operator[](unsigned int) const;
        SP::cSocialBand_eBandSections * operator[](unsigned int);
        const SP::cSocialBand_eBandSections * at(unsigned int) const;
        SP::cSocialBand_eBandSections * at(unsigned int);
        const SP::cSocialBand_eBandSections * front() const;
        SP::cSocialBand_eBandSections * front();
        const SP::cSocialBand_eBandSections * back() const;
        SP::cSocialBand_eBandSections * back();
        void push_back();
        void push_back(const SP::cSocialBand_eBandSections *);
        void pop_back();
        void insert(SP::cSocialBand_eBandSections *, unsigned int, const SP::cSocialBand_eBandSections *);
        SP::cSocialBand_eBandSections * insert(SP::cSocialBand_eBandSections *, const SP::cSocialBand_eBandSections *);
        SP::cSocialBand_eBandSections * erase(SP::cSocialBand_eBandSections *, SP::cSocialBand_eBandSections *);
        SP::cSocialBand_eBandSections * erase(SP::cSocialBand_eBandSections *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSocialBand_eBandSections *);
    protected:
        void DoDestroyValues(SP::cSocialBand_eBandSections *, SP::cSocialBand_eBandSections *);
        void DoAssignValues(unsigned int, const SP::cSocialBand_eBandSections *);
        void DoInsertValues(SP::cSocialBand_eBandSections *, unsigned int, const SP::cSocialBand_eBandSections *);
        void DoInsertValue(SP::cSocialBand_eBandSections *, const SP::cSocialBand_eBandSections *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___) == 0x10, "eastl::vector_enum_SP__cSocialBand__eBandSections_eastl__fixed_vector_allocator_4_5_4_0_0___ size mismatch vs pre-release PDB");
}
