#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4897f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMDMeshMappings;
}

namespace eastl {
    class generic_iterator_SP__cMDMeshMappings___void_
    {
    protected:
        SP::cMDMeshMappings * mIterator;  // 0x0
    public:
        generic_iterator_SP__cMDMeshMappings___void_(const eastl::generic_iterator_SP__cMDMeshMappings___void_ *);
        generic_iterator_SP__cMDMeshMappings___void_(SP::cMDMeshMappings * *);
        generic_iterator_SP__cMDMeshMappings___void_();
        SP::cMDMeshMappings * operator*();
        SP::cMDMeshMappings * operator->();
        eastl::generic_iterator_SP__cMDMeshMappings___void_ operator++(int);
        eastl::generic_iterator_SP__cMDMeshMappings___void_ * operator++();
        eastl::generic_iterator_SP__cMDMeshMappings___void_ operator--(int);
        eastl::generic_iterator_SP__cMDMeshMappings___void_ * operator--();
        SP::cMDMeshMappings * operator[](const int *);
        eastl::generic_iterator_SP__cMDMeshMappings___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cMDMeshMappings___void_ operator+(const int *);
        eastl::generic_iterator_SP__cMDMeshMappings___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cMDMeshMappings___void_ operator-(const int *);
        SP::cMDMeshMappings * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cMDMeshMappings___void_) == 0x4, "eastl::generic_iterator_SP__cMDMeshMappings___void_ size mismatch vs pre-release PDB");
}
