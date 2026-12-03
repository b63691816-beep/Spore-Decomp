#pragma once
// Generated from App1.pdb TPI stream - type_index=0x31519, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureBase;
}

namespace eastl {
    class generic_iterator_SP__cSPCreatureBase_____void_
    {
    protected:
        SP::cSPCreatureBase * * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSPCreatureBase_____void_(const eastl::generic_iterator_SP__cSPCreatureBase_____void_ *);
        generic_iterator_SP__cSPCreatureBase_____void_(SP::cSPCreatureBase * * *);
        generic_iterator_SP__cSPCreatureBase_____void_();
        SP::cSPCreatureBase * * operator*();
        SP::cSPCreatureBase * * operator->();
        eastl::generic_iterator_SP__cSPCreatureBase_____void_ operator++(int);
        eastl::generic_iterator_SP__cSPCreatureBase_____void_ * operator++();
        eastl::generic_iterator_SP__cSPCreatureBase_____void_ operator--(int);
        eastl::generic_iterator_SP__cSPCreatureBase_____void_ * operator--();
        SP::cSPCreatureBase * * operator[](const int *);
        eastl::generic_iterator_SP__cSPCreatureBase_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSPCreatureBase_____void_ operator+(const int *);
        eastl::generic_iterator_SP__cSPCreatureBase_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSPCreatureBase_____void_ operator-(const int *);
        SP::cSPCreatureBase * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSPCreatureBase_____void_) == 0x4, "eastl::generic_iterator_SP__cSPCreatureBase_____void_ size mismatch vs pre-release PDB");
}
