#pragma once
// Generated from App1.pdb TPI stream - type_index=0x37f4a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_unsigned_int_const___void_
    {
    protected:
        const unsigned int * mIterator;  // 0x0
    public:
        generic_iterator_unsigned_int_const___void_(const eastl::generic_iterator_unsigned_int_const___void_ *);
        generic_iterator_unsigned_int_const___void_(const unsigned int * *);
        generic_iterator_unsigned_int_const___void_();
        const unsigned int * operator*();
        const unsigned int * operator->();
        eastl::generic_iterator_unsigned_int_const___void_ operator++(int);
        eastl::generic_iterator_unsigned_int_const___void_ * operator++();
        eastl::generic_iterator_unsigned_int_const___void_ operator--(int);
        eastl::generic_iterator_unsigned_int_const___void_ * operator--();
        const unsigned int * operator[](const int *);
        eastl::generic_iterator_unsigned_int_const___void_ * operator+=(const int *);
        eastl::generic_iterator_unsigned_int_const___void_ operator+(const int *);
        eastl::generic_iterator_unsigned_int_const___void_ * operator-=(const int *);
        eastl::generic_iterator_unsigned_int_const___void_ operator-(const int *);
        const unsigned int * * base();
    };

    static_assert(sizeof(generic_iterator_unsigned_int_const___void_) == 0x4, "eastl::generic_iterator_unsigned_int_const___void_ size mismatch vs pre-release PDB");
}
