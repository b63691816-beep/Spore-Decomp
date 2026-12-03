#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5007a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_char_const___void_
    {
    protected:
        const char * mIterator;  // 0x0
    public:
        generic_iterator_char_const___void_(const eastl::generic_iterator_char_const___void_ *);
        generic_iterator_char_const___void_(const char * *);
        generic_iterator_char_const___void_();
        const char * operator*();
        const char * operator->();
        eastl::generic_iterator_char_const___void_ operator++(int);
        eastl::generic_iterator_char_const___void_ * operator++();
        eastl::generic_iterator_char_const___void_ operator--(int);
        eastl::generic_iterator_char_const___void_ * operator--();
        const char * operator[](const int *);
        eastl::generic_iterator_char_const___void_ * operator+=(const int *);
        eastl::generic_iterator_char_const___void_ operator+(const int *);
        eastl::generic_iterator_char_const___void_ * operator-=(const int *);
        eastl::generic_iterator_char_const___void_ operator-(const int *);
        const char * * base();
    };

    static_assert(sizeof(generic_iterator_char_const___void_) == 0x4, "eastl::generic_iterator_char_const___void_ size mismatch vs pre-release PDB");
}
