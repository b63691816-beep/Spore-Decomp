#pragma once
// Generated from App1.pdb TPI stream - type_index=0x289f1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribePlanData;
}

namespace eastl {
    class generic_iterator_SP__cTribePlanData___void_
    {
    protected:
        SP::cTribePlanData * mIterator;  // 0x0
    public:
        generic_iterator_SP__cTribePlanData___void_(const eastl::generic_iterator_SP__cTribePlanData___void_ *);
        generic_iterator_SP__cTribePlanData___void_(SP::cTribePlanData * *);
        generic_iterator_SP__cTribePlanData___void_();
        SP::cTribePlanData * operator*();
        SP::cTribePlanData * operator->();
        eastl::generic_iterator_SP__cTribePlanData___void_ operator++(int);
        eastl::generic_iterator_SP__cTribePlanData___void_ * operator++();
        eastl::generic_iterator_SP__cTribePlanData___void_ operator--(int);
        eastl::generic_iterator_SP__cTribePlanData___void_ * operator--();
        SP::cTribePlanData * operator[](const int *);
        eastl::generic_iterator_SP__cTribePlanData___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cTribePlanData___void_ operator+(const int *);
        eastl::generic_iterator_SP__cTribePlanData___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cTribePlanData___void_ operator-(const int *);
        SP::cTribePlanData * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cTribePlanData___void_) == 0x4, "eastl::generic_iterator_SP__cTribePlanData___void_ size mismatch vs pre-release PDB");
}
