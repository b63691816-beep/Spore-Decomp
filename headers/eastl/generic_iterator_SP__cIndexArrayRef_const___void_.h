#pragma once
// Generated from App1.pdb TPI stream - type_index=0x12a41, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIndexArrayRef;
}

namespace eastl {
    class generic_iterator_SP__cIndexArrayRef_const___void_
    {
    protected:
        const SP::cIndexArrayRef * mIterator;  // 0x0
    public:
        generic_iterator_SP__cIndexArrayRef_const___void_(const eastl::generic_iterator_SP__cIndexArrayRef_const___void_ *);
        generic_iterator_SP__cIndexArrayRef_const___void_(const SP::cIndexArrayRef * *);
        generic_iterator_SP__cIndexArrayRef_const___void_();
        const SP::cIndexArrayRef * operator*();
        const SP::cIndexArrayRef * operator->();
        eastl::generic_iterator_SP__cIndexArrayRef_const___void_ operator++(int);
        eastl::generic_iterator_SP__cIndexArrayRef_const___void_ * operator++();
        eastl::generic_iterator_SP__cIndexArrayRef_const___void_ operator--(int);
        eastl::generic_iterator_SP__cIndexArrayRef_const___void_ * operator--();
        const SP::cIndexArrayRef * operator[](const int *);
        eastl::generic_iterator_SP__cIndexArrayRef_const___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cIndexArrayRef_const___void_ operator+(const int *);
        eastl::generic_iterator_SP__cIndexArrayRef_const___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cIndexArrayRef_const___void_ operator-(const int *);
        const SP::cIndexArrayRef * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cIndexArrayRef_const___void_) == 0x4, "eastl::generic_iterator_SP__cIndexArrayRef_const___void_ size mismatch vs pre-release PDB");
}
