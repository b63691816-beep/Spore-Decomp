#pragma once
// Generated from App1.pdb TPI stream - type_index=0x543dd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_unsigned___int64___void_
    {
    protected:
        uint64 * mIterator;  // 0x0
    public:
        generic_iterator_unsigned___int64___void_(const eastl::generic_iterator_unsigned___int64___void_ *);
        generic_iterator_unsigned___int64___void_(uint64 * *);
        generic_iterator_unsigned___int64___void_();
        uint64 * operator*();
        uint64 * operator->();
        eastl::generic_iterator_unsigned___int64___void_ operator++(int);
        eastl::generic_iterator_unsigned___int64___void_ * operator++();
        eastl::generic_iterator_unsigned___int64___void_ operator--(int);
        eastl::generic_iterator_unsigned___int64___void_ * operator--();
        uint64 * operator[](const int *);
        eastl::generic_iterator_unsigned___int64___void_ * operator+=(const int *);
        eastl::generic_iterator_unsigned___int64___void_ operator+(const int *);
        eastl::generic_iterator_unsigned___int64___void_ * operator-=(const int *);
        eastl::generic_iterator_unsigned___int64___void_ operator-(const int *);
        uint64 * * base();
    };

    static_assert(sizeof(generic_iterator_unsigned___int64___void_) == 0x4, "eastl::generic_iterator_unsigned___int64___void_ size mismatch vs pre-release PDB");
}
