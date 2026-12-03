#pragma once
// Generated from App1.pdb TPI stream - type_index=0x35e40, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameModelAnimData;
}

namespace eastl {
    class generic_iterator_SP__cGameModelAnimData___void_
    {
    protected:
        SP::cGameModelAnimData * mIterator;  // 0x0
    public:
        generic_iterator_SP__cGameModelAnimData___void_(const eastl::generic_iterator_SP__cGameModelAnimData___void_ *);
        generic_iterator_SP__cGameModelAnimData___void_(SP::cGameModelAnimData * *);
        generic_iterator_SP__cGameModelAnimData___void_();
        SP::cGameModelAnimData * operator*();
        SP::cGameModelAnimData * operator->();
        eastl::generic_iterator_SP__cGameModelAnimData___void_ operator++(int);
        eastl::generic_iterator_SP__cGameModelAnimData___void_ * operator++();
        eastl::generic_iterator_SP__cGameModelAnimData___void_ operator--(int);
        eastl::generic_iterator_SP__cGameModelAnimData___void_ * operator--();
        SP::cGameModelAnimData * operator[](const int *);
        eastl::generic_iterator_SP__cGameModelAnimData___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cGameModelAnimData___void_ operator+(const int *);
        eastl::generic_iterator_SP__cGameModelAnimData___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cGameModelAnimData___void_ operator-(const int *);
        SP::cGameModelAnimData * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cGameModelAnimData___void_) == 0x4, "eastl::generic_iterator_SP__cGameModelAnimData___void_ size mismatch vs pre-release PDB");
}
