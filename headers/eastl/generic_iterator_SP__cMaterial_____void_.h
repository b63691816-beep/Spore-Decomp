#pragma once
// Generated from App1.pdb TPI stream - type_index=0x48cce, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMaterial;
}

namespace eastl {
    class generic_iterator_SP__cMaterial_____void_
    {
    protected:
        SP::cMaterial * * mIterator;  // 0x0
    public:
        generic_iterator_SP__cMaterial_____void_(const eastl::generic_iterator_SP__cMaterial_____void_ *);
        generic_iterator_SP__cMaterial_____void_(SP::cMaterial * * *);
        generic_iterator_SP__cMaterial_____void_();
        SP::cMaterial * * operator*();
        SP::cMaterial * * operator->();
        eastl::generic_iterator_SP__cMaterial_____void_ operator++(int);
        eastl::generic_iterator_SP__cMaterial_____void_ * operator++();
        eastl::generic_iterator_SP__cMaterial_____void_ operator--(int);
        eastl::generic_iterator_SP__cMaterial_____void_ * operator--();
        SP::cMaterial * * operator[](const int *);
        eastl::generic_iterator_SP__cMaterial_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cMaterial_____void_ operator+(const int *);
        eastl::generic_iterator_SP__cMaterial_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cMaterial_____void_ operator-(const int *);
        SP::cMaterial * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cMaterial_____void_) == 0x4, "eastl::generic_iterator_SP__cMaterial_____void_ size mismatch vs pre-release PDB");
}
