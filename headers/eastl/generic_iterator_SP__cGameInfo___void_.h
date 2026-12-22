#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1f667, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameInfo;
}

namespace eastl {
    class generic_iterator_SP__cGameInfo___void_
    {
    protected:
        SP::cGameInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cGameInfo___void_(const eastl::generic_iterator_SP__cGameInfo___void_ *);
        generic_iterator_SP__cGameInfo___void_(SP::cGameInfo * *);
        generic_iterator_SP__cGameInfo___void_();
        SP::cGameInfo * operator*();
        SP::cGameInfo * operator->();
        eastl::generic_iterator_SP__cGameInfo___void_ operator++(int);
        eastl::generic_iterator_SP__cGameInfo___void_ * operator++();
        eastl::generic_iterator_SP__cGameInfo___void_ operator--(int);
        eastl::generic_iterator_SP__cGameInfo___void_ * operator--();
        SP::cGameInfo * operator[](const int *);
        eastl::generic_iterator_SP__cGameInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cGameInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__cGameInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cGameInfo___void_ operator-(const int *);
        SP::cGameInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cGameInfo___void_) == 0x4, "eastl::generic_iterator_SP__cGameInfo___void_ size mismatch vs pre-release PDB");
}
