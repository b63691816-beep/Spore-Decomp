#pragma once
namespace SP { union tData; }
// Generated from App1.pdb TPI stream - type_index=0x4cce9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    union tData;
}

namespace eastl {
    class generic_iterator_SP__tData___void_
    {
    protected:
        SP::tData * mIterator;  // 0x0
    public:
        generic_iterator_SP__tData___void_(const eastl::generic_iterator_SP__tData___void_ *);
        generic_iterator_SP__tData___void_(SP::tData * *);
        generic_iterator_SP__tData___void_();
        SP::tData * operator*();
        SP::tData * operator->();
        eastl::generic_iterator_SP__tData___void_ operator++(int);
        eastl::generic_iterator_SP__tData___void_ * operator++();
        eastl::generic_iterator_SP__tData___void_ operator--(int);
        eastl::generic_iterator_SP__tData___void_ * operator--();
        SP::tData * operator[](const int *);
        eastl::generic_iterator_SP__tData___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__tData___void_ operator+(const int *);
        eastl::generic_iterator_SP__tData___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__tData___void_ operator-(const int *);
        SP::tData * * base();
    };

    static_assert(sizeof(generic_iterator_SP__tData___void_) == 0x4, "eastl::generic_iterator_SP__tData___void_ size mismatch vs pre-release PDB");
}
