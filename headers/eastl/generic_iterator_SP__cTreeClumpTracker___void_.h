#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2d17f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTreeClumpTracker;
}

namespace eastl {
    class generic_iterator_SP__cTreeClumpTracker___void_
    {
    protected:
        SP::cTreeClumpTracker * mIterator;  // 0x0
    public:
        generic_iterator_SP__cTreeClumpTracker___void_(const eastl::generic_iterator_SP__cTreeClumpTracker___void_ *);
        generic_iterator_SP__cTreeClumpTracker___void_(SP::cTreeClumpTracker * *);
        generic_iterator_SP__cTreeClumpTracker___void_();
        SP::cTreeClumpTracker * operator*();
        SP::cTreeClumpTracker * operator->();
        eastl::generic_iterator_SP__cTreeClumpTracker___void_ operator++(int);
        eastl::generic_iterator_SP__cTreeClumpTracker___void_ * operator++();
        eastl::generic_iterator_SP__cTreeClumpTracker___void_ operator--(int);
        eastl::generic_iterator_SP__cTreeClumpTracker___void_ * operator--();
        SP::cTreeClumpTracker * operator[](const int *);
        eastl::generic_iterator_SP__cTreeClumpTracker___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cTreeClumpTracker___void_ operator+(const int *);
        eastl::generic_iterator_SP__cTreeClumpTracker___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cTreeClumpTracker___void_ operator-(const int *);
        SP::cTreeClumpTracker * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cTreeClumpTracker___void_) == 0x4, "eastl::generic_iterator_SP__cTreeClumpTracker___void_ size mismatch vs pre-release PDB");
}
