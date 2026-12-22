#pragma once
// Generated from App1.pdb TPI stream - type_index=0x544c1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_signed_char___void_
    {
    protected:
        char * mIterator;  // 0x0
    public:
        generic_iterator_signed_char___void_(const eastl::generic_iterator_signed_char___void_ *);
        generic_iterator_signed_char___void_(char * *);
        generic_iterator_signed_char___void_();
        char * operator*();
        char * operator->();
        eastl::generic_iterator_signed_char___void_ operator++(int);
        eastl::generic_iterator_signed_char___void_ * operator++();
        eastl::generic_iterator_signed_char___void_ operator--(int);
        eastl::generic_iterator_signed_char___void_ * operator--();
        char * operator[](const int *);
        eastl::generic_iterator_signed_char___void_ * operator+=(const int *);
        eastl::generic_iterator_signed_char___void_ operator+(const int *);
        eastl::generic_iterator_signed_char___void_ * operator-=(const int *);
        eastl::generic_iterator_signed_char___void_ operator-(const int *);
        char * * base();
    };

    static_assert(sizeof(generic_iterator_signed_char___void_) == 0x4, "eastl::generic_iterator_signed_char___void_ size mismatch vs pre-release PDB");
}
