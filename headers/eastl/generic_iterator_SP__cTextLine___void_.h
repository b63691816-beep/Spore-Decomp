#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4591b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTextLine;
}

namespace eastl {
    class generic_iterator_SP__cTextLine___void_
    {
    protected:
        SP::cTextLine * mIterator;  // 0x0
    public:
        generic_iterator_SP__cTextLine___void_(const eastl::generic_iterator_SP__cTextLine___void_ *);
        generic_iterator_SP__cTextLine___void_(SP::cTextLine * *);
        generic_iterator_SP__cTextLine___void_();
        SP::cTextLine * operator*();
        SP::cTextLine * operator->();
        eastl::generic_iterator_SP__cTextLine___void_ operator++(int);
        eastl::generic_iterator_SP__cTextLine___void_ * operator++();
        eastl::generic_iterator_SP__cTextLine___void_ operator--(int);
        eastl::generic_iterator_SP__cTextLine___void_ * operator--();
        SP::cTextLine * operator[](const int *);
        eastl::generic_iterator_SP__cTextLine___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cTextLine___void_ operator+(const int *);
        eastl::generic_iterator_SP__cTextLine___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cTextLine___void_ operator-(const int *);
        SP::cTextLine * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cTextLine___void_) == 0x4, "eastl::generic_iterator_SP__cTextLine___void_ size mismatch vs pre-release PDB");
}
