#pragma once
// Generated from App1.pdb TPI stream - type_index=0x587a5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_unsigned_long___void_
    {
    protected:
        unsigned long * mIterator;  // 0x0
    public:
        generic_iterator_unsigned_long___void_(const eastl::generic_iterator_unsigned_long___void_ *);
        generic_iterator_unsigned_long___void_(unsigned long * *);
        generic_iterator_unsigned_long___void_();
        unsigned long * operator*();
        unsigned long * operator->();
        eastl::generic_iterator_unsigned_long___void_ operator++(int);
        eastl::generic_iterator_unsigned_long___void_ * operator++();
        eastl::generic_iterator_unsigned_long___void_ operator--(int);
        eastl::generic_iterator_unsigned_long___void_ * operator--();
        unsigned long * operator[](const int *);
        eastl::generic_iterator_unsigned_long___void_ * operator+=(const int *);
        eastl::generic_iterator_unsigned_long___void_ operator+(const int *);
        eastl::generic_iterator_unsigned_long___void_ * operator-=(const int *);
        eastl::generic_iterator_unsigned_long___void_ operator-(const int *);
        unsigned long * * base();
    };

    static_assert(sizeof(generic_iterator_unsigned_long___void_) == 0x4, "eastl::generic_iterator_unsigned_long___void_ size mismatch vs pre-release PDB");
}
