#pragma once
// Generated from App1.pdb TPI stream - type_index=0x261e3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCivData;
}

namespace eastl {
    class generic_iterator_SP__cCivData_____void_
    {
    protected:
        SP::cCivData * * mIterator;  // 0x0
    public:
        generic_iterator_SP__cCivData_____void_(const eastl::generic_iterator_SP__cCivData_____void_ *);
        generic_iterator_SP__cCivData_____void_(SP::cCivData * * *);
        generic_iterator_SP__cCivData_____void_();
        SP::cCivData * * operator*();
        SP::cCivData * * operator->();
        eastl::generic_iterator_SP__cCivData_____void_ operator++(int);
        eastl::generic_iterator_SP__cCivData_____void_ * operator++();
        eastl::generic_iterator_SP__cCivData_____void_ operator--(int);
        eastl::generic_iterator_SP__cCivData_____void_ * operator--();
        SP::cCivData * * operator[](const int *);
        eastl::generic_iterator_SP__cCivData_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cCivData_____void_ operator+(const int *);
        eastl::generic_iterator_SP__cCivData_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cCivData_____void_ operator-(const int *);
        SP::cCivData * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cCivData_____void_) == 0x4, "eastl::generic_iterator_SP__cCivData_____void_ size mismatch vs pre-release PDB");
}
