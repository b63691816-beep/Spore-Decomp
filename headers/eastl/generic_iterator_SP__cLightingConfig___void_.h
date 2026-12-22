#pragma once
// Generated from App1.pdb TPI stream - type_index=0x46ddc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLightingConfig;
}

namespace eastl {
    class generic_iterator_SP__cLightingConfig___void_
    {
    protected:
        SP::cLightingConfig * mIterator;  // 0x0
    public:
        generic_iterator_SP__cLightingConfig___void_(const eastl::generic_iterator_SP__cLightingConfig___void_ *);
        generic_iterator_SP__cLightingConfig___void_(SP::cLightingConfig * *);
        generic_iterator_SP__cLightingConfig___void_();
        SP::cLightingConfig * operator*();
        SP::cLightingConfig * operator->();
        eastl::generic_iterator_SP__cLightingConfig___void_ operator++(int);
        eastl::generic_iterator_SP__cLightingConfig___void_ * operator++();
        eastl::generic_iterator_SP__cLightingConfig___void_ operator--(int);
        eastl::generic_iterator_SP__cLightingConfig___void_ * operator--();
        SP::cLightingConfig * operator[](const int *);
        eastl::generic_iterator_SP__cLightingConfig___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cLightingConfig___void_ operator+(const int *);
        eastl::generic_iterator_SP__cLightingConfig___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cLightingConfig___void_ operator-(const int *);
        SP::cLightingConfig * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cLightingConfig___void_) == 0x4, "eastl::generic_iterator_SP__cLightingConfig___void_ size mismatch vs pre-release PDB");
}
