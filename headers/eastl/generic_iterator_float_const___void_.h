#pragma once
// Generated from App1.pdb TPI stream - type_index=0x37f31, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_float_const___void_
    {
    protected:
        const float * mIterator;  // 0x0
    public:
        generic_iterator_float_const___void_(const eastl::generic_iterator_float_const___void_ *);
        generic_iterator_float_const___void_(const float * *);
        generic_iterator_float_const___void_();
        const float * operator*();
        const float * operator->();
        eastl::generic_iterator_float_const___void_ operator++(int);
        eastl::generic_iterator_float_const___void_ * operator++();
        eastl::generic_iterator_float_const___void_ operator--(int);
        eastl::generic_iterator_float_const___void_ * operator--();
        const float * operator[](const int *);
        eastl::generic_iterator_float_const___void_ * operator+=(const int *);
        eastl::generic_iterator_float_const___void_ operator+(const int *);
        eastl::generic_iterator_float_const___void_ * operator-=(const int *);
        eastl::generic_iterator_float_const___void_ operator-(const int *);
        const float * * base();
    };

    static_assert(sizeof(generic_iterator_float_const___void_) == 0x4, "eastl::generic_iterator_float_const___void_ size mismatch vs pre-release PDB");
}
