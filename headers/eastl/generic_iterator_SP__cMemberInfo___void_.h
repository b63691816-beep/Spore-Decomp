#pragma once
// Generated from App1.pdb TPI stream - type_index=0x337e2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMemberInfo;
}

namespace eastl {
    class generic_iterator_SP__cMemberInfo___void_
    {
    protected:
        SP::cMemberInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__cMemberInfo___void_(const eastl::generic_iterator_SP__cMemberInfo___void_ *);
        generic_iterator_SP__cMemberInfo___void_(SP::cMemberInfo * *);
        generic_iterator_SP__cMemberInfo___void_();
        SP::cMemberInfo * operator*();
        SP::cMemberInfo * operator->();
        eastl::generic_iterator_SP__cMemberInfo___void_ operator++(int);
        eastl::generic_iterator_SP__cMemberInfo___void_ * operator++();
        eastl::generic_iterator_SP__cMemberInfo___void_ operator--(int);
        eastl::generic_iterator_SP__cMemberInfo___void_ * operator--();
        SP::cMemberInfo * operator[](const int *);
        eastl::generic_iterator_SP__cMemberInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cMemberInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__cMemberInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cMemberInfo___void_ operator-(const int *);
        SP::cMemberInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cMemberInfo___void_) == 0x4, "eastl::generic_iterator_SP__cMemberInfo___void_ size mismatch vs pre-release PDB");
}
