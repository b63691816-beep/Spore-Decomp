#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2d15b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class Obstacle;
}

namespace eastl {
    class generic_iterator_SP__Obstacle_____void_
    {
    protected:
        SP::Obstacle * * mIterator;  // 0x0
    public:
        generic_iterator_SP__Obstacle_____void_(const eastl::generic_iterator_SP__Obstacle_____void_ *);
        generic_iterator_SP__Obstacle_____void_(SP::Obstacle * * *);
        generic_iterator_SP__Obstacle_____void_();
        SP::Obstacle * * operator*();
        SP::Obstacle * * operator->();
        eastl::generic_iterator_SP__Obstacle_____void_ operator++(int);
        eastl::generic_iterator_SP__Obstacle_____void_ * operator++();
        eastl::generic_iterator_SP__Obstacle_____void_ operator--(int);
        eastl::generic_iterator_SP__Obstacle_____void_ * operator--();
        SP::Obstacle * * operator[](const int *);
        eastl::generic_iterator_SP__Obstacle_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__Obstacle_____void_ operator+(const int *);
        eastl::generic_iterator_SP__Obstacle_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__Obstacle_____void_ operator-(const int *);
        SP::Obstacle * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__Obstacle_____void_) == 0x4, "eastl::generic_iterator_SP__Obstacle_____void_ size mismatch vs pre-release PDB");
}
