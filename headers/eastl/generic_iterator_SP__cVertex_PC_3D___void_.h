#pragma once
// Generated from App1.pdb TPI stream - type_index=0x45903, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cVertex_PC_3D;
}

namespace eastl {
    class generic_iterator_SP__cVertex_PC_3D___void_
    {
    protected:
        SP::cVertex_PC_3D * mIterator;  // 0x0
    public:
        generic_iterator_SP__cVertex_PC_3D___void_(const eastl::generic_iterator_SP__cVertex_PC_3D___void_ *);
        generic_iterator_SP__cVertex_PC_3D___void_(SP::cVertex_PC_3D * *);
        generic_iterator_SP__cVertex_PC_3D___void_();
        SP::cVertex_PC_3D * operator*();
        SP::cVertex_PC_3D * operator->();
        eastl::generic_iterator_SP__cVertex_PC_3D___void_ operator++(int);
        eastl::generic_iterator_SP__cVertex_PC_3D___void_ * operator++();
        eastl::generic_iterator_SP__cVertex_PC_3D___void_ operator--(int);
        eastl::generic_iterator_SP__cVertex_PC_3D___void_ * operator--();
        SP::cVertex_PC_3D * operator[](const int *);
        eastl::generic_iterator_SP__cVertex_PC_3D___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cVertex_PC_3D___void_ operator+(const int *);
        eastl::generic_iterator_SP__cVertex_PC_3D___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cVertex_PC_3D___void_ operator-(const int *);
        SP::cVertex_PC_3D * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cVertex_PC_3D___void_) == 0x4, "eastl::generic_iterator_SP__cVertex_PC_3D___void_ size mismatch vs pre-release PDB");
}
