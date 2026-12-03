#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3c358, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class CircleIntersection;
}

namespace eastl {
    class generic_iterator_SP__CircleIntersection___void_
    {
    protected:
        SP::CircleIntersection * mIterator;  // 0x0
    public:
        generic_iterator_SP__CircleIntersection___void_(const eastl::generic_iterator_SP__CircleIntersection___void_ *);
        generic_iterator_SP__CircleIntersection___void_(SP::CircleIntersection * *);
        generic_iterator_SP__CircleIntersection___void_();
        SP::CircleIntersection * operator*();
        SP::CircleIntersection * operator->();
        eastl::generic_iterator_SP__CircleIntersection___void_ operator++(int);
        eastl::generic_iterator_SP__CircleIntersection___void_ * operator++();
        eastl::generic_iterator_SP__CircleIntersection___void_ operator--(int);
        eastl::generic_iterator_SP__CircleIntersection___void_ * operator--();
        SP::CircleIntersection * operator[](const int *);
        eastl::generic_iterator_SP__CircleIntersection___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__CircleIntersection___void_ operator+(const int *);
        eastl::generic_iterator_SP__CircleIntersection___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__CircleIntersection___void_ operator-(const int *);
        SP::CircleIntersection * * base();
    };

    static_assert(sizeof(generic_iterator_SP__CircleIntersection___void_) == 0x4, "eastl::generic_iterator_SP__CircleIntersection___void_ size mismatch vs pre-release PDB");
}
