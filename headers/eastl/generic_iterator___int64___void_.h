#pragma once
// Generated from App1.pdb TPI stream - type_index=0x54462, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator___int64___void_
    {
    protected:
        int64 * mIterator;  // 0x0
    public:
        generic_iterator___int64___void_(const eastl::generic_iterator___int64___void_ *);
        generic_iterator___int64___void_(int64 * *);
        generic_iterator___int64___void_();
        int64 * operator*();
        int64 * operator->();
        eastl::generic_iterator___int64___void_ operator++(int);
        eastl::generic_iterator___int64___void_ * operator++();
        eastl::generic_iterator___int64___void_ operator--(int);
        eastl::generic_iterator___int64___void_ * operator--();
        int64 * operator[](const int *);
        eastl::generic_iterator___int64___void_ * operator+=(const int *);
        eastl::generic_iterator___int64___void_ operator+(const int *);
        eastl::generic_iterator___int64___void_ * operator-=(const int *);
        eastl::generic_iterator___int64___void_ operator-(const int *);
        int64 * * base();
    };

    static_assert(sizeof(generic_iterator___int64___void_) == 0x4, "eastl::generic_iterator___int64___void_ size mismatch vs pre-release PDB");
}
