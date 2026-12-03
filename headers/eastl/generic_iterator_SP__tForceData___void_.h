#pragma once
// Generated from App1.pdb TPI stream - type_index=0x29f95, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tForceData;
}

namespace eastl {
    class generic_iterator_SP__tForceData___void_
    {
    protected:
        SP::tForceData * mIterator;  // 0x0
    public:
        generic_iterator_SP__tForceData___void_(const eastl::generic_iterator_SP__tForceData___void_ *);
        generic_iterator_SP__tForceData___void_(SP::tForceData * *);
        generic_iterator_SP__tForceData___void_();
        SP::tForceData * operator*();
        SP::tForceData * operator->();
        eastl::generic_iterator_SP__tForceData___void_ operator++(int);
        eastl::generic_iterator_SP__tForceData___void_ * operator++();
        eastl::generic_iterator_SP__tForceData___void_ operator--(int);
        eastl::generic_iterator_SP__tForceData___void_ * operator--();
        SP::tForceData * operator[](const int *);
        eastl::generic_iterator_SP__tForceData___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__tForceData___void_ operator+(const int *);
        eastl::generic_iterator_SP__tForceData___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__tForceData___void_ operator-(const int *);
        SP::tForceData * * base();
    };

    static_assert(sizeof(generic_iterator_SP__tForceData___void_) == 0x4, "eastl::generic_iterator_SP__tForceData___void_ size mismatch vs pre-release PDB");
}
