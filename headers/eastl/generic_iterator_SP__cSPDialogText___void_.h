#pragma once
// Generated from App1.pdb TPI stream - type_index=0x32f3a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPDialogText;
}

namespace eastl {
    class generic_iterator_SP__cSPDialogText___void_
    {
    protected:
        SP::cSPDialogText * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSPDialogText___void_(const eastl::generic_iterator_SP__cSPDialogText___void_ *);
        generic_iterator_SP__cSPDialogText___void_(SP::cSPDialogText * *);
        generic_iterator_SP__cSPDialogText___void_();
        SP::cSPDialogText * operator*();
        SP::cSPDialogText * operator->();
        eastl::generic_iterator_SP__cSPDialogText___void_ operator++(int);
        eastl::generic_iterator_SP__cSPDialogText___void_ * operator++();
        eastl::generic_iterator_SP__cSPDialogText___void_ operator--(int);
        eastl::generic_iterator_SP__cSPDialogText___void_ * operator--();
        SP::cSPDialogText * operator[](const int *);
        eastl::generic_iterator_SP__cSPDialogText___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSPDialogText___void_ operator+(const int *);
        eastl::generic_iterator_SP__cSPDialogText___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSPDialogText___void_ operator-(const int *);
        SP::cSPDialogText * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSPDialogText___void_) == 0x4, "eastl::generic_iterator_SP__cSPDialogText___void_ size mismatch vs pre-release PDB");
}
