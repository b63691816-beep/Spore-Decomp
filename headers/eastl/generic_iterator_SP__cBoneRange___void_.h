#pragma once
// Generated from App1.pdb TPI stream - type_index=0x48ce6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBoneRange;
}

namespace eastl {
    class generic_iterator_SP__cBoneRange___void_
    {
    protected:
        SP::cBoneRange * mIterator;  // 0x0
    public:
        generic_iterator_SP__cBoneRange___void_(const eastl::generic_iterator_SP__cBoneRange___void_ *);
        generic_iterator_SP__cBoneRange___void_(SP::cBoneRange * *);
        generic_iterator_SP__cBoneRange___void_();
        SP::cBoneRange * operator*();
        SP::cBoneRange * operator->();
        eastl::generic_iterator_SP__cBoneRange___void_ operator++(int);
        eastl::generic_iterator_SP__cBoneRange___void_ * operator++();
        eastl::generic_iterator_SP__cBoneRange___void_ operator--(int);
        eastl::generic_iterator_SP__cBoneRange___void_ * operator--();
        SP::cBoneRange * operator[](const int *);
        eastl::generic_iterator_SP__cBoneRange___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cBoneRange___void_ operator+(const int *);
        eastl::generic_iterator_SP__cBoneRange___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cBoneRange___void_ operator-(const int *);
        SP::cBoneRange * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cBoneRange___void_) == 0x4, "eastl::generic_iterator_SP__cBoneRange___void_ size mismatch vs pre-release PDB");
}
