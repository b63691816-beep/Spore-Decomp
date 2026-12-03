#pragma once
// Generated from App1.pdb TPI stream - type_index=0x46d81, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSphereLight;
}

namespace eastl {
    class generic_iterator_SP__cSphereLight___void_
    {
    protected:
        SP::cSphereLight * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSphereLight___void_(const eastl::generic_iterator_SP__cSphereLight___void_ *);
        generic_iterator_SP__cSphereLight___void_(SP::cSphereLight * *);
        generic_iterator_SP__cSphereLight___void_();
        SP::cSphereLight * operator*();
        SP::cSphereLight * operator->();
        eastl::generic_iterator_SP__cSphereLight___void_ operator++(int);
        eastl::generic_iterator_SP__cSphereLight___void_ * operator++();
        eastl::generic_iterator_SP__cSphereLight___void_ operator--(int);
        eastl::generic_iterator_SP__cSphereLight___void_ * operator--();
        SP::cSphereLight * operator[](const int *);
        eastl::generic_iterator_SP__cSphereLight___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSphereLight___void_ operator+(const int *);
        eastl::generic_iterator_SP__cSphereLight___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSphereLight___void_ operator-(const int *);
        SP::cSphereLight * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSphereLight___void_) == 0x4, "eastl::generic_iterator_SP__cSphereLight___void_ size mismatch vs pre-release PDB");
}
