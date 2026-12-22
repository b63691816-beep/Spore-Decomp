#pragma once
#include "SP/cEmpireGrowthSim_Rule.h"
// Generated from App1.pdb TPI stream - type_index=0x26145, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cEmpireGrowthSim__Rule___void_
    {
    protected:
        SP::cEmpireGrowthSim_Rule * mIterator;  // 0x0
    public:
        generic_iterator_SP__cEmpireGrowthSim__Rule___void_(const eastl::generic_iterator_SP__cEmpireGrowthSim__Rule___void_ *);
        generic_iterator_SP__cEmpireGrowthSim__Rule___void_(SP::cEmpireGrowthSim_Rule * *);
        generic_iterator_SP__cEmpireGrowthSim__Rule___void_();
        SP::cEmpireGrowthSim_Rule * operator*();
        SP::cEmpireGrowthSim_Rule * operator->();
        eastl::generic_iterator_SP__cEmpireGrowthSim__Rule___void_ operator++(int);
        eastl::generic_iterator_SP__cEmpireGrowthSim__Rule___void_ * operator++();
        eastl::generic_iterator_SP__cEmpireGrowthSim__Rule___void_ operator--(int);
        eastl::generic_iterator_SP__cEmpireGrowthSim__Rule___void_ * operator--();
        SP::cEmpireGrowthSim_Rule * operator[](const int *);
        eastl::generic_iterator_SP__cEmpireGrowthSim__Rule___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cEmpireGrowthSim__Rule___void_ operator+(const int *);
        eastl::generic_iterator_SP__cEmpireGrowthSim__Rule___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cEmpireGrowthSim__Rule___void_ operator-(const int *);
        SP::cEmpireGrowthSim_Rule * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cEmpireGrowthSim__Rule___void_) == 0x4, "eastl::generic_iterator_SP__cEmpireGrowthSim__Rule___void_ size mismatch vs pre-release PDB");
}
