#pragma once
// Generated from App1.pdb TPI stream - type_index=0x298b8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCubeSimData;
}

namespace eastl {
    class generic_iterator_SP__cCubeSimData_____void_
    {
    protected:
        SP::cCubeSimData * * mIterator;  // 0x0
    public:
        generic_iterator_SP__cCubeSimData_____void_(const eastl::generic_iterator_SP__cCubeSimData_____void_ *);
        generic_iterator_SP__cCubeSimData_____void_(SP::cCubeSimData * * *);
        generic_iterator_SP__cCubeSimData_____void_();
        SP::cCubeSimData * * operator*();
        SP::cCubeSimData * * operator->();
        eastl::generic_iterator_SP__cCubeSimData_____void_ operator++(int);
        eastl::generic_iterator_SP__cCubeSimData_____void_ * operator++();
        eastl::generic_iterator_SP__cCubeSimData_____void_ operator--(int);
        eastl::generic_iterator_SP__cCubeSimData_____void_ * operator--();
        SP::cCubeSimData * * operator[](const int *);
        eastl::generic_iterator_SP__cCubeSimData_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cCubeSimData_____void_ operator+(const int *);
        eastl::generic_iterator_SP__cCubeSimData_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cCubeSimData_____void_ operator-(const int *);
        SP::cCubeSimData * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cCubeSimData_____void_) == 0x4, "eastl::generic_iterator_SP__cCubeSimData_____void_ size mismatch vs pre-release PDB");
}
