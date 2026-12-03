#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9315, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_float_____void_
    {
    protected:
        float * * mIterator;  // 0x0
    public:
        generic_iterator_float_____void_(const eastl::generic_iterator_float_____void_ *);
        generic_iterator_float_____void_(float * * *);
        generic_iterator_float_____void_();
        float * * operator*();
        float * * operator->();
        eastl::generic_iterator_float_____void_ operator++(int);
        eastl::generic_iterator_float_____void_ * operator++();
        eastl::generic_iterator_float_____void_ operator--(int);
        eastl::generic_iterator_float_____void_ * operator--();
        float * * operator[](const int *);
        eastl::generic_iterator_float_____void_ * operator+=(const int *);
        eastl::generic_iterator_float_____void_ operator+(const int *);
        eastl::generic_iterator_float_____void_ * operator-=(const int *);
        eastl::generic_iterator_float_____void_ operator-(const int *);
        float * * * base();
    };

    static_assert(sizeof(generic_iterator_float_____void_) == 0x4, "eastl::generic_iterator_float_____void_ size mismatch vs pre-release PDB");
}
