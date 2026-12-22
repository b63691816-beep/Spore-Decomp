#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4687d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStateDependence;
}

namespace eastl {
    class generic_iterator_SP__cStateDependence___void_
    {
    protected:
        SP::cStateDependence * mIterator;  // 0x0
    public:
        generic_iterator_SP__cStateDependence___void_(const eastl::generic_iterator_SP__cStateDependence___void_ *);
        generic_iterator_SP__cStateDependence___void_(SP::cStateDependence * *);
        generic_iterator_SP__cStateDependence___void_();
        SP::cStateDependence * operator*();
        SP::cStateDependence * operator->();
        eastl::generic_iterator_SP__cStateDependence___void_ operator++(int);
        eastl::generic_iterator_SP__cStateDependence___void_ * operator++();
        eastl::generic_iterator_SP__cStateDependence___void_ operator--(int);
        eastl::generic_iterator_SP__cStateDependence___void_ * operator--();
        SP::cStateDependence * operator[](const int *);
        eastl::generic_iterator_SP__cStateDependence___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cStateDependence___void_ operator+(const int *);
        eastl::generic_iterator_SP__cStateDependence___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cStateDependence___void_ operator-(const int *);
        SP::cStateDependence * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cStateDependence___void_) == 0x4, "eastl::generic_iterator_SP__cStateDependence___void_ size mismatch vs pre-release PDB");
}
