#pragma once
// Generated from App1.pdb TPI stream - type_index=0x187b4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMDBoneTransform;
}

namespace eastl {
    class generic_iterator_SP__cMDBoneTransform___void_
    {
    protected:
        SP::cMDBoneTransform * mIterator;  // 0x0
    public:
        generic_iterator_SP__cMDBoneTransform___void_(const eastl::generic_iterator_SP__cMDBoneTransform___void_ *);
        generic_iterator_SP__cMDBoneTransform___void_(SP::cMDBoneTransform * *);
        generic_iterator_SP__cMDBoneTransform___void_();
        SP::cMDBoneTransform * operator*();
        SP::cMDBoneTransform * operator->();
        eastl::generic_iterator_SP__cMDBoneTransform___void_ operator++(int);
        eastl::generic_iterator_SP__cMDBoneTransform___void_ * operator++();
        eastl::generic_iterator_SP__cMDBoneTransform___void_ operator--(int);
        eastl::generic_iterator_SP__cMDBoneTransform___void_ * operator--();
        SP::cMDBoneTransform * operator[](const int *);
        eastl::generic_iterator_SP__cMDBoneTransform___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cMDBoneTransform___void_ operator+(const int *);
        eastl::generic_iterator_SP__cMDBoneTransform___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cMDBoneTransform___void_ operator-(const int *);
        SP::cMDBoneTransform * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cMDBoneTransform___void_) == 0x4, "eastl::generic_iterator_SP__cMDBoneTransform___void_ size mismatch vs pre-release PDB");
}
