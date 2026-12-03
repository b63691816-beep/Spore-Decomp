#pragma once
// Generated from App1.pdb TPI stream - type_index=0x372f5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRuntimeCreatureBlock;
}

namespace eastl {
    class generic_iterator_SP__cRuntimeCreatureBlock___void_
    {
    protected:
        SP::cRuntimeCreatureBlock * mIterator;  // 0x0
    public:
        generic_iterator_SP__cRuntimeCreatureBlock___void_(const eastl::generic_iterator_SP__cRuntimeCreatureBlock___void_ *);
        generic_iterator_SP__cRuntimeCreatureBlock___void_(SP::cRuntimeCreatureBlock * *);
        generic_iterator_SP__cRuntimeCreatureBlock___void_();
        SP::cRuntimeCreatureBlock * operator*();
        SP::cRuntimeCreatureBlock * operator->();
        eastl::generic_iterator_SP__cRuntimeCreatureBlock___void_ operator++(int);
        eastl::generic_iterator_SP__cRuntimeCreatureBlock___void_ * operator++();
        eastl::generic_iterator_SP__cRuntimeCreatureBlock___void_ operator--(int);
        eastl::generic_iterator_SP__cRuntimeCreatureBlock___void_ * operator--();
        SP::cRuntimeCreatureBlock * operator[](const int *);
        eastl::generic_iterator_SP__cRuntimeCreatureBlock___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cRuntimeCreatureBlock___void_ operator+(const int *);
        eastl::generic_iterator_SP__cRuntimeCreatureBlock___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cRuntimeCreatureBlock___void_ operator-(const int *);
        SP::cRuntimeCreatureBlock * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cRuntimeCreatureBlock___void_) == 0x4, "eastl::generic_iterator_SP__cRuntimeCreatureBlock___void_ size mismatch vs pre-release PDB");
}
