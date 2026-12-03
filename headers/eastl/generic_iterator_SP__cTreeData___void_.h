#pragma once
// Generated from App1.pdb TPI stream - type_index=0x29bef, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTreeData;
}

namespace eastl {
    class generic_iterator_SP__cTreeData___void_
    {
    protected:
        SP::cTreeData * mIterator;  // 0x0
    public:
        generic_iterator_SP__cTreeData___void_(const eastl::generic_iterator_SP__cTreeData___void_ *);
        generic_iterator_SP__cTreeData___void_(SP::cTreeData * *);
        generic_iterator_SP__cTreeData___void_();
        SP::cTreeData * operator*();
        SP::cTreeData * operator->();
        eastl::generic_iterator_SP__cTreeData___void_ operator++(int);
        eastl::generic_iterator_SP__cTreeData___void_ * operator++();
        eastl::generic_iterator_SP__cTreeData___void_ operator--(int);
        eastl::generic_iterator_SP__cTreeData___void_ * operator--();
        SP::cTreeData * operator[](const int *);
        eastl::generic_iterator_SP__cTreeData___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cTreeData___void_ operator+(const int *);
        eastl::generic_iterator_SP__cTreeData___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cTreeData___void_ operator-(const int *);
        SP::cTreeData * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cTreeData___void_) == 0x4, "eastl::generic_iterator_SP__cTreeData___void_ size mismatch vs pre-release PDB");
}
