#pragma once
// Generated from App1.pdb TPI stream - type_index=0x579fa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCellEffectInfo;
}

namespace eastl {
    class generic_iterator_SP__cCellEffectInfo___void_
    {
    protected:
        SP::cCellEffectInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cCellEffectInfo___void_(const eastl::generic_iterator_SP__cCellEffectInfo___void_ *);
        generic_iterator_SP__cCellEffectInfo___void_(SP::cCellEffectInfo * *);
        generic_iterator_SP__cCellEffectInfo___void_();
        SP::cCellEffectInfo * operator*();
        SP::cCellEffectInfo * operator->();
        eastl::generic_iterator_SP__cCellEffectInfo___void_ operator++(int);
        eastl::generic_iterator_SP__cCellEffectInfo___void_ * operator++();
        eastl::generic_iterator_SP__cCellEffectInfo___void_ operator--(int);
        eastl::generic_iterator_SP__cCellEffectInfo___void_ * operator--();
        SP::cCellEffectInfo * operator[](const int *);
        eastl::generic_iterator_SP__cCellEffectInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cCellEffectInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__cCellEffectInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cCellEffectInfo___void_ operator-(const int *);
        SP::cCellEffectInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cCellEffectInfo___void_) == 0x4, "eastl::generic_iterator_SP__cCellEffectInfo___void_ size mismatch vs pre-release PDB");
}
