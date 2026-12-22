#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2cbd4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPoliticalZone;
}

namespace eastl {
    class generic_iterator_SP__cPoliticalZone___void_
    {
    protected:
        SP::cPoliticalZone * mIterator;  // 0x0
    public:
        generic_iterator_SP__cPoliticalZone___void_(const eastl::generic_iterator_SP__cPoliticalZone___void_ *);
        generic_iterator_SP__cPoliticalZone___void_(SP::cPoliticalZone * *);
        generic_iterator_SP__cPoliticalZone___void_();
        SP::cPoliticalZone * operator*();
        SP::cPoliticalZone * operator->();
        eastl::generic_iterator_SP__cPoliticalZone___void_ operator++(int);
        eastl::generic_iterator_SP__cPoliticalZone___void_ * operator++();
        eastl::generic_iterator_SP__cPoliticalZone___void_ operator--(int);
        eastl::generic_iterator_SP__cPoliticalZone___void_ * operator--();
        SP::cPoliticalZone * operator[](const int *);
        eastl::generic_iterator_SP__cPoliticalZone___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cPoliticalZone___void_ operator+(const int *);
        eastl::generic_iterator_SP__cPoliticalZone___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cPoliticalZone___void_ operator-(const int *);
        SP::cPoliticalZone * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cPoliticalZone___void_) == 0x4, "eastl::generic_iterator_SP__cPoliticalZone___void_ size mismatch vs pre-release PDB");
}
