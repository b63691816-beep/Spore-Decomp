#pragma once
#include "EA/COM/InterfaceId.h"
// Generated from App1.pdb TPI stream - type_index=0x31835, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        enum InterfaceId;
    }
}

namespace eastl {
    class generic_iterator_enum_EA__COM__InterfaceId___void_
    {
    protected:
        EA::COM::InterfaceId * mIterator;  // 0x0
    public:
        generic_iterator_enum_EA__COM__InterfaceId___void_(const eastl::generic_iterator_enum_EA__COM__InterfaceId___void_ *);
        generic_iterator_enum_EA__COM__InterfaceId___void_(EA::COM::InterfaceId * *);
        generic_iterator_enum_EA__COM__InterfaceId___void_();
        EA::COM::InterfaceId * operator*();
        EA::COM::InterfaceId * operator->();
        eastl::generic_iterator_enum_EA__COM__InterfaceId___void_ operator++(int);
        eastl::generic_iterator_enum_EA__COM__InterfaceId___void_ * operator++();
        eastl::generic_iterator_enum_EA__COM__InterfaceId___void_ operator--(int);
        eastl::generic_iterator_enum_EA__COM__InterfaceId___void_ * operator--();
        EA::COM::InterfaceId * operator[](const int *);
        eastl::generic_iterator_enum_EA__COM__InterfaceId___void_ * operator+=(const int *);
        eastl::generic_iterator_enum_EA__COM__InterfaceId___void_ operator+(const int *);
        eastl::generic_iterator_enum_EA__COM__InterfaceId___void_ * operator-=(const int *);
        eastl::generic_iterator_enum_EA__COM__InterfaceId___void_ operator-(const int *);
        EA::COM::InterfaceId * * base();
    };

    static_assert(sizeof(generic_iterator_enum_EA__COM__InterfaceId___void_) == 0x4, "eastl::generic_iterator_enum_EA__COM__InterfaceId___void_ size mismatch vs pre-release PDB");
}
