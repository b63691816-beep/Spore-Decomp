#pragma once
// Generated from App1.pdb TPI stream - type_index=0x26943, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_wchar_t___void_
    {
    protected:
        wchar_t * mIterator;  // 0x0
    public:
        generic_iterator_wchar_t___void_(const eastl::generic_iterator_wchar_t___void_ *);
        generic_iterator_wchar_t___void_(wchar_t * *);
        generic_iterator_wchar_t___void_();
        wchar_t * operator*();
        wchar_t * operator->();
        eastl::generic_iterator_wchar_t___void_ operator++(int);
        eastl::generic_iterator_wchar_t___void_ * operator++();
        eastl::generic_iterator_wchar_t___void_ operator--(int);
        eastl::generic_iterator_wchar_t___void_ * operator--();
        wchar_t * operator[](const int *);
        eastl::generic_iterator_wchar_t___void_ * operator+=(const int *);
        eastl::generic_iterator_wchar_t___void_ operator+(const int *);
        eastl::generic_iterator_wchar_t___void_ * operator-=(const int *);
        eastl::generic_iterator_wchar_t___void_ operator-(const int *);
        wchar_t * * base();
    };

    static_assert(sizeof(generic_iterator_wchar_t___void_) == 0x4, "eastl::generic_iterator_wchar_t___void_ size mismatch vs pre-release PDB");
}
