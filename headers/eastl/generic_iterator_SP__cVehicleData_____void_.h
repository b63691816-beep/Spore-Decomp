#pragma once
// Generated from App1.pdb TPI stream - type_index=0x25b10, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cVehicleData;
}

namespace eastl {
    class generic_iterator_SP__cVehicleData_____void_
    {
    protected:
        SP::cVehicleData * * mIterator;  // 0x0
    public:
        generic_iterator_SP__cVehicleData_____void_(const eastl::generic_iterator_SP__cVehicleData_____void_ *);
        generic_iterator_SP__cVehicleData_____void_(SP::cVehicleData * * *);
        generic_iterator_SP__cVehicleData_____void_();
        SP::cVehicleData * * operator*();
        SP::cVehicleData * * operator->();
        eastl::generic_iterator_SP__cVehicleData_____void_ operator++(int);
        eastl::generic_iterator_SP__cVehicleData_____void_ * operator++();
        eastl::generic_iterator_SP__cVehicleData_____void_ operator--(int);
        eastl::generic_iterator_SP__cVehicleData_____void_ * operator--();
        SP::cVehicleData * * operator[](const int *);
        eastl::generic_iterator_SP__cVehicleData_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cVehicleData_____void_ operator+(const int *);
        eastl::generic_iterator_SP__cVehicleData_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cVehicleData_____void_ operator-(const int *);
        SP::cVehicleData * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cVehicleData_____void_) == 0x4, "eastl::generic_iterator_SP__cVehicleData_____void_ size mismatch vs pre-release PDB");
}
