#pragma once
// Generated from App1.pdb TPI stream - type_index=0x32716, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tGonzagoInputControllerStateTransition;
}

namespace eastl {
    class generic_iterator_SP__tGonzagoInputControllerStateTransition___void_
    {
    protected:
        SP::tGonzagoInputControllerStateTransition * mIterator;  // 0x0
    public:
        generic_iterator_SP__tGonzagoInputControllerStateTransition___void_(const eastl::generic_iterator_SP__tGonzagoInputControllerStateTransition___void_ *);
        generic_iterator_SP__tGonzagoInputControllerStateTransition___void_(SP::tGonzagoInputControllerStateTransition * *);
        generic_iterator_SP__tGonzagoInputControllerStateTransition___void_();
        SP::tGonzagoInputControllerStateTransition * operator*();
        SP::tGonzagoInputControllerStateTransition * operator->();
        eastl::generic_iterator_SP__tGonzagoInputControllerStateTransition___void_ operator++(int);
        eastl::generic_iterator_SP__tGonzagoInputControllerStateTransition___void_ * operator++();
        eastl::generic_iterator_SP__tGonzagoInputControllerStateTransition___void_ operator--(int);
        eastl::generic_iterator_SP__tGonzagoInputControllerStateTransition___void_ * operator--();
        SP::tGonzagoInputControllerStateTransition * operator[](const int *);
        eastl::generic_iterator_SP__tGonzagoInputControllerStateTransition___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__tGonzagoInputControllerStateTransition___void_ operator+(const int *);
        eastl::generic_iterator_SP__tGonzagoInputControllerStateTransition___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__tGonzagoInputControllerStateTransition___void_ operator-(const int *);
        SP::tGonzagoInputControllerStateTransition * * base();
    };

    static_assert(sizeof(generic_iterator_SP__tGonzagoInputControllerStateTransition___void_) == 0x4, "eastl::generic_iterator_SP__tGonzagoInputControllerStateTransition___void_ size mismatch vs pre-release PDB");
}
