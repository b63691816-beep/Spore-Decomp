#pragma once
#include "SP/cEffectsModel_tDispatchData.h"
namespace eastl { class fixed_vector_allocator_12_4_4_0_1_; }
#include "eastl/VectorBase_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___.h"
#include "eastl/fixed_vector_allocator_12_4_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x461df, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___ : public eastl::VectorBase_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___
    {
    public:
        vector_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___(const eastl::vector_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___ *);
        vector_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___(unsigned int, const SP::cEffectsModel_tDispatchData *, const eastl::fixed_vector_allocator_12_4_4_0_1_ *);
        vector_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_12_4_4_0_1_ *);
        vector_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___(const eastl::fixed_vector_allocator_12_4_4_0_1_ *);
        ~vector_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___();
        void swap(eastl::vector_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___ *);
        void assign(unsigned int, const SP::cEffectsModel_tDispatchData *);
        const SP::cEffectsModel_tDispatchData * begin() const;
        SP::cEffectsModel_tDispatchData * begin();
        const SP::cEffectsModel_tDispatchData * end() const;
        SP::cEffectsModel_tDispatchData * end();
        eastl::reverse_iterator<SP::cEffectsModel_tDispatchData const *> rbegin() const;
        eastl::reverse_iterator<SP::cEffectsModel_tDispatchData *> rbegin();
        eastl::reverse_iterator<SP::cEffectsModel_tDispatchData const *> rend() const;
        eastl::reverse_iterator<SP::cEffectsModel_tDispatchData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cEffectsModel_tDispatchData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cEffectsModel_tDispatchData * data() const;
        SP::cEffectsModel_tDispatchData * data();
        const SP::cEffectsModel_tDispatchData * operator[](unsigned int) const;
        SP::cEffectsModel_tDispatchData * operator[](unsigned int);
        const SP::cEffectsModel_tDispatchData * at(unsigned int) const;
        SP::cEffectsModel_tDispatchData * at(unsigned int);
        const SP::cEffectsModel_tDispatchData * front() const;
        SP::cEffectsModel_tDispatchData * front();
        const SP::cEffectsModel_tDispatchData * back() const;
        SP::cEffectsModel_tDispatchData * back();
        void push_back();
        void push_back(const SP::cEffectsModel_tDispatchData *);
        void pop_back();
        void insert(SP::cEffectsModel_tDispatchData *, unsigned int, const SP::cEffectsModel_tDispatchData *);
        SP::cEffectsModel_tDispatchData * insert(SP::cEffectsModel_tDispatchData *, const SP::cEffectsModel_tDispatchData *);
        SP::cEffectsModel_tDispatchData * erase(SP::cEffectsModel_tDispatchData *, SP::cEffectsModel_tDispatchData *);
        SP::cEffectsModel_tDispatchData * erase(SP::cEffectsModel_tDispatchData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cEffectsModel_tDispatchData *);
    protected:
        void DoDestroyValues(SP::cEffectsModel_tDispatchData *, SP::cEffectsModel_tDispatchData *);
        void DoAssignValues(unsigned int, const SP::cEffectsModel_tDispatchData *);
        void DoInsertValues(SP::cEffectsModel_tDispatchData *, unsigned int, const SP::cEffectsModel_tDispatchData *);
        void DoInsertValue(SP::cEffectsModel_tDispatchData *, const SP::cEffectsModel_tDispatchData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___) == 0x14, "eastl::vector_SP__cEffectsModel__tDispatchData_eastl__fixed_vector_allocator_12_4_4_0_1___ size mismatch vs pre-release PDB");
}
