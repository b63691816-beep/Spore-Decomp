#pragma once
// Generated from App1.pdb TPI stream - type_index=0x51269, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_unsigned_short___void_
    {
    protected:
        unsigned short * mIterator;  // 0x0
    public:
        generic_iterator_unsigned_short___void_(const eastl::generic_iterator_unsigned_short___void_ *);
        generic_iterator_unsigned_short___void_(unsigned short * *);
        generic_iterator_unsigned_short___void_();
        unsigned short * operator*();
        unsigned short * operator->();
        eastl::generic_iterator_unsigned_short___void_ operator++(int);
        eastl::generic_iterator_unsigned_short___void_ * operator++();
        eastl::generic_iterator_unsigned_short___void_ operator--(int);
        eastl::generic_iterator_unsigned_short___void_ * operator--();
        unsigned short * operator[](const int *);
        eastl::generic_iterator_unsigned_short___void_ * operator+=(const int *);
        eastl::generic_iterator_unsigned_short___void_ operator+(const int *);
        eastl::generic_iterator_unsigned_short___void_ * operator-=(const int *);
        eastl::generic_iterator_unsigned_short___void_ operator-(const int *);
        unsigned short * * base();
    };

    static_assert(sizeof(generic_iterator_unsigned_short___void_) == 0x4, "eastl::generic_iterator_unsigned_short___void_ size mismatch vs pre-release PDB");
}
