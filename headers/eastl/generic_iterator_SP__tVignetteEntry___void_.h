#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2b572, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tVignetteEntry;
}

namespace eastl {
    class generic_iterator_SP__tVignetteEntry___void_
    {
    protected:
        SP::tVignetteEntry * mIterator;  // 0x0
    public:
        generic_iterator_SP__tVignetteEntry___void_(const eastl::generic_iterator_SP__tVignetteEntry___void_ *);
        generic_iterator_SP__tVignetteEntry___void_(SP::tVignetteEntry * *);
        generic_iterator_SP__tVignetteEntry___void_();
        SP::tVignetteEntry * operator*();
        SP::tVignetteEntry * operator->();
        eastl::generic_iterator_SP__tVignetteEntry___void_ operator++(int);
        eastl::generic_iterator_SP__tVignetteEntry___void_ * operator++();
        eastl::generic_iterator_SP__tVignetteEntry___void_ operator--(int);
        eastl::generic_iterator_SP__tVignetteEntry___void_ * operator--();
        SP::tVignetteEntry * operator[](const int *);
        eastl::generic_iterator_SP__tVignetteEntry___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__tVignetteEntry___void_ operator+(const int *);
        eastl::generic_iterator_SP__tVignetteEntry___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__tVignetteEntry___void_ operator-(const int *);
        SP::tVignetteEntry * * base();
    };

    static_assert(sizeof(generic_iterator_SP__tVignetteEntry___void_) == 0x4, "eastl::generic_iterator_SP__tVignetteEntry___void_ size mismatch vs pre-release PDB");
}
