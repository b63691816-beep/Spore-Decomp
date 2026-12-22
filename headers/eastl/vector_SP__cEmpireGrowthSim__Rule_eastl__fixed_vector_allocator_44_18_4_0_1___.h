#pragma once
#include "SP/cEmpireGrowthSim_Rule.h"
namespace eastl { class fixed_vector_allocator_44_18_4_0_1_; }
#include "eastl/VectorBase_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___.h"
#include "eastl/fixed_vector_allocator_44_18_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x24c08, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___ : public eastl::VectorBase_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___
    {
    public:
        vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___(const eastl::vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___ *);
        vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___(unsigned int, const SP::cEmpireGrowthSim_Rule *, const eastl::fixed_vector_allocator_44_18_4_0_1_ *);
        vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_44_18_4_0_1_ *);
        vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___(const eastl::fixed_vector_allocator_44_18_4_0_1_ *);
        ~vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___();
        void swap(eastl::vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___ *);
        void assign(unsigned int, const SP::cEmpireGrowthSim_Rule *);
        const SP::cEmpireGrowthSim_Rule * begin() const;
        SP::cEmpireGrowthSim_Rule * begin();
        const SP::cEmpireGrowthSim_Rule * end() const;
        SP::cEmpireGrowthSim_Rule * end();
        eastl::reverse_iterator<SP::cEmpireGrowthSim_Rule const *> rbegin() const;
        eastl::reverse_iterator<SP::cEmpireGrowthSim_Rule *> rbegin();
        eastl::reverse_iterator<SP::cEmpireGrowthSim_Rule const *> rend() const;
        eastl::reverse_iterator<SP::cEmpireGrowthSim_Rule *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cEmpireGrowthSim_Rule *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cEmpireGrowthSim_Rule * data() const;
        SP::cEmpireGrowthSim_Rule * data();
        const SP::cEmpireGrowthSim_Rule * operator[](unsigned int) const;
        SP::cEmpireGrowthSim_Rule * operator[](unsigned int);
        const SP::cEmpireGrowthSim_Rule * at(unsigned int) const;
        SP::cEmpireGrowthSim_Rule * at(unsigned int);
        const SP::cEmpireGrowthSim_Rule * front() const;
        SP::cEmpireGrowthSim_Rule * front();
        const SP::cEmpireGrowthSim_Rule * back() const;
        SP::cEmpireGrowthSim_Rule * back();
        void push_back();
        void push_back(const SP::cEmpireGrowthSim_Rule *);
        void pop_back();
        void insert(SP::cEmpireGrowthSim_Rule *, unsigned int, const SP::cEmpireGrowthSim_Rule *);
        SP::cEmpireGrowthSim_Rule * insert(SP::cEmpireGrowthSim_Rule *, const SP::cEmpireGrowthSim_Rule *);
        SP::cEmpireGrowthSim_Rule * erase(SP::cEmpireGrowthSim_Rule *, SP::cEmpireGrowthSim_Rule *);
        SP::cEmpireGrowthSim_Rule * erase(SP::cEmpireGrowthSim_Rule *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cEmpireGrowthSim_Rule *);
    protected:
        void DoDestroyValues(SP::cEmpireGrowthSim_Rule *, SP::cEmpireGrowthSim_Rule *);
        void DoAssignValues(unsigned int, const SP::cEmpireGrowthSim_Rule *);
        void DoInsertValues(SP::cEmpireGrowthSim_Rule *, unsigned int, const SP::cEmpireGrowthSim_Rule *);
        void DoInsertValue(SP::cEmpireGrowthSim_Rule *, const SP::cEmpireGrowthSim_Rule *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___) == 0x14, "eastl::vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___ size mismatch vs pre-release PDB");
}
