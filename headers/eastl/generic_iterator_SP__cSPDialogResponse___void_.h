#pragma once
// Generated from App1.pdb TPI stream - type_index=0x32f52, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPDialogResponse;
}

namespace eastl {
    class generic_iterator_SP__cSPDialogResponse___void_
    {
    protected:
        SP::cSPDialogResponse * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSPDialogResponse___void_(const eastl::generic_iterator_SP__cSPDialogResponse___void_ *);
        generic_iterator_SP__cSPDialogResponse___void_(SP::cSPDialogResponse * *);
        generic_iterator_SP__cSPDialogResponse___void_();
        SP::cSPDialogResponse * operator*();
        SP::cSPDialogResponse * operator->();
        eastl::generic_iterator_SP__cSPDialogResponse___void_ operator++(int);
        eastl::generic_iterator_SP__cSPDialogResponse___void_ * operator++();
        eastl::generic_iterator_SP__cSPDialogResponse___void_ operator--(int);
        eastl::generic_iterator_SP__cSPDialogResponse___void_ * operator--();
        SP::cSPDialogResponse * operator[](const int *);
        eastl::generic_iterator_SP__cSPDialogResponse___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSPDialogResponse___void_ operator+(const int *);
        eastl::generic_iterator_SP__cSPDialogResponse___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSPDialogResponse___void_ operator-(const int *);
        SP::cSPDialogResponse * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSPDialogResponse___void_) == 0x4, "eastl::generic_iterator_SP__cSPDialogResponse___void_ size mismatch vs pre-release PDB");
}
