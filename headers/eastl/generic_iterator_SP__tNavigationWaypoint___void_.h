#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf11c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tNavigationWaypoint;
}

namespace eastl {
    class generic_iterator_SP__tNavigationWaypoint___void_
    {
    protected:
        SP::tNavigationWaypoint * mIterator;  // 0x0
    public:
        generic_iterator_SP__tNavigationWaypoint___void_(const eastl::generic_iterator_SP__tNavigationWaypoint___void_ *);
        generic_iterator_SP__tNavigationWaypoint___void_(SP::tNavigationWaypoint * *);
        generic_iterator_SP__tNavigationWaypoint___void_();
        SP::tNavigationWaypoint * operator*();
        SP::tNavigationWaypoint * operator->();
        eastl::generic_iterator_SP__tNavigationWaypoint___void_ operator++(int);
        eastl::generic_iterator_SP__tNavigationWaypoint___void_ * operator++();
        eastl::generic_iterator_SP__tNavigationWaypoint___void_ operator--(int);
        eastl::generic_iterator_SP__tNavigationWaypoint___void_ * operator--();
        SP::tNavigationWaypoint * operator[](const int *);
        eastl::generic_iterator_SP__tNavigationWaypoint___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__tNavigationWaypoint___void_ operator+(const int *);
        eastl::generic_iterator_SP__tNavigationWaypoint___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__tNavigationWaypoint___void_ operator-(const int *);
        SP::tNavigationWaypoint * * base();
    };

    static_assert(sizeof(generic_iterator_SP__tNavigationWaypoint___void_) == 0x4, "eastl::generic_iterator_SP__tNavigationWaypoint___void_ size mismatch vs pre-release PDB");
}
