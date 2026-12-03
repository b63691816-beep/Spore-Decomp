#pragma once
// Generated from App1.pdb TPI stream - type_index=0x31862, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMWPickData;
}

namespace eastl {
    class generic_iterator_SP__cMWPickData___void_
    {
    protected:
        SP::cMWPickData * mIterator;  // 0x0
    public:
        generic_iterator_SP__cMWPickData___void_(const eastl::generic_iterator_SP__cMWPickData___void_ *);
        generic_iterator_SP__cMWPickData___void_(SP::cMWPickData * *);
        generic_iterator_SP__cMWPickData___void_();
        SP::cMWPickData * operator*();
        SP::cMWPickData * operator->();
        eastl::generic_iterator_SP__cMWPickData___void_ operator++(int);
        eastl::generic_iterator_SP__cMWPickData___void_ * operator++();
        eastl::generic_iterator_SP__cMWPickData___void_ operator--(int);
        eastl::generic_iterator_SP__cMWPickData___void_ * operator--();
        SP::cMWPickData * operator[](const int *);
        eastl::generic_iterator_SP__cMWPickData___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cMWPickData___void_ operator+(const int *);
        eastl::generic_iterator_SP__cMWPickData___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cMWPickData___void_ operator-(const int *);
        SP::cMWPickData * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cMWPickData___void_) == 0x4, "eastl::generic_iterator_SP__cMWPickData___void_ size mismatch vs pre-release PDB");
}
