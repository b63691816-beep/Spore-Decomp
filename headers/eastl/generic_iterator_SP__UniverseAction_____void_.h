#pragma once
// Generated from App1.pdb TPI stream - type_index=0x25617, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class UniverseAction;
}

namespace eastl {
    class generic_iterator_SP__UniverseAction_____void_
    {
    protected:
        SP::UniverseAction * * mIterator;  // 0x0
    public:
        generic_iterator_SP__UniverseAction_____void_(const eastl::generic_iterator_SP__UniverseAction_____void_ *);
        generic_iterator_SP__UniverseAction_____void_(SP::UniverseAction * * *);
        generic_iterator_SP__UniverseAction_____void_();
        SP::UniverseAction * * operator*();
        SP::UniverseAction * * operator->();
        eastl::generic_iterator_SP__UniverseAction_____void_ operator++(int);
        eastl::generic_iterator_SP__UniverseAction_____void_ * operator++();
        eastl::generic_iterator_SP__UniverseAction_____void_ operator--(int);
        eastl::generic_iterator_SP__UniverseAction_____void_ * operator--();
        SP::UniverseAction * * operator[](const int *);
        eastl::generic_iterator_SP__UniverseAction_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__UniverseAction_____void_ operator+(const int *);
        eastl::generic_iterator_SP__UniverseAction_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__UniverseAction_____void_ operator-(const int *);
        SP::UniverseAction * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__UniverseAction_____void_) == 0x4, "eastl::generic_iterator_SP__UniverseAction_____void_ size mismatch vs pre-release PDB");
}
