#pragma once
// Generated from App1.pdb TPI stream - type_index=0x493dc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMWModelInternal;
}

namespace eastl {
    class generic_iterator_SP__cMWModelInternal_____void_
    {
    protected:
        SP::cMWModelInternal * * mIterator;  // 0x0
    public:
        generic_iterator_SP__cMWModelInternal_____void_(const eastl::generic_iterator_SP__cMWModelInternal_____void_ *);
        generic_iterator_SP__cMWModelInternal_____void_(SP::cMWModelInternal * * *);
        generic_iterator_SP__cMWModelInternal_____void_();
        SP::cMWModelInternal * * operator*();
        SP::cMWModelInternal * * operator->();
        eastl::generic_iterator_SP__cMWModelInternal_____void_ operator++(int);
        eastl::generic_iterator_SP__cMWModelInternal_____void_ * operator++();
        eastl::generic_iterator_SP__cMWModelInternal_____void_ operator--(int);
        eastl::generic_iterator_SP__cMWModelInternal_____void_ * operator--();
        SP::cMWModelInternal * * operator[](const int *);
        eastl::generic_iterator_SP__cMWModelInternal_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cMWModelInternal_____void_ operator+(const int *);
        eastl::generic_iterator_SP__cMWModelInternal_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cMWModelInternal_____void_ operator-(const int *);
        SP::cMWModelInternal * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cMWModelInternal_____void_) == 0x4, "eastl::generic_iterator_SP__cMWModelInternal_____void_ size mismatch vs pre-release PDB");
}
