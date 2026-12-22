#pragma once
// Generated from App1.pdb TPI stream - type_index=0x129f8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMDSection;
}

namespace eastl {
    class generic_iterator_SP__cMDSection___void_
    {
    protected:
        SP::cMDSection * mIterator;  // 0x0
    public:
        generic_iterator_SP__cMDSection___void_(const eastl::generic_iterator_SP__cMDSection___void_ *);
        generic_iterator_SP__cMDSection___void_(SP::cMDSection * *);
        generic_iterator_SP__cMDSection___void_();
        SP::cMDSection * operator*();
        SP::cMDSection * operator->();
        eastl::generic_iterator_SP__cMDSection___void_ operator++(int);
        eastl::generic_iterator_SP__cMDSection___void_ * operator++();
        eastl::generic_iterator_SP__cMDSection___void_ operator--(int);
        eastl::generic_iterator_SP__cMDSection___void_ * operator--();
        SP::cMDSection * operator[](const int *);
        eastl::generic_iterator_SP__cMDSection___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cMDSection___void_ operator+(const int *);
        eastl::generic_iterator_SP__cMDSection___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cMDSection___void_ operator-(const int *);
        SP::cMDSection * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cMDSection___void_) == 0x4, "eastl::generic_iterator_SP__cMDSection___void_ size mismatch vs pre-release PDB");
}
