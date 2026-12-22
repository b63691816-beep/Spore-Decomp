#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2616a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class DebugAction;
}

namespace eastl {
    class generic_iterator_SP__DebugAction___void_
    {
    protected:
        SP::DebugAction * mIterator;  // 0x0
    public:
        generic_iterator_SP__DebugAction___void_(const eastl::generic_iterator_SP__DebugAction___void_ *);
        generic_iterator_SP__DebugAction___void_(SP::DebugAction * *);
        generic_iterator_SP__DebugAction___void_();
        SP::DebugAction * operator*();
        SP::DebugAction * operator->();
        eastl::generic_iterator_SP__DebugAction___void_ operator++(int);
        eastl::generic_iterator_SP__DebugAction___void_ * operator++();
        eastl::generic_iterator_SP__DebugAction___void_ operator--(int);
        eastl::generic_iterator_SP__DebugAction___void_ * operator--();
        SP::DebugAction * operator[](const int *);
        eastl::generic_iterator_SP__DebugAction___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__DebugAction___void_ operator+(const int *);
        eastl::generic_iterator_SP__DebugAction___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__DebugAction___void_ operator-(const int *);
        SP::DebugAction * * base();
    };

    static_assert(sizeof(generic_iterator_SP__DebugAction___void_) == 0x4, "eastl::generic_iterator_SP__DebugAction___void_ size mismatch vs pre-release PDB");
}
