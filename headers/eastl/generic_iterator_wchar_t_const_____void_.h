#pragma once
// Generated from App1.pdb TPI stream - type_index=0x56f6c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_wchar_t_const_____void_
    {
    protected:
        const wchar_t * * mIterator;  // 0x0
    public:
        generic_iterator_wchar_t_const_____void_(const eastl::generic_iterator_wchar_t_const_____void_ *);
        generic_iterator_wchar_t_const_____void_(const wchar_t * * *);
        generic_iterator_wchar_t_const_____void_();
        const wchar_t * * operator*();
        const wchar_t * * operator->();
        eastl::generic_iterator_wchar_t_const_____void_ operator++(int);
        eastl::generic_iterator_wchar_t_const_____void_ * operator++();
        eastl::generic_iterator_wchar_t_const_____void_ operator--(int);
        eastl::generic_iterator_wchar_t_const_____void_ * operator--();
        const wchar_t * * operator[](const int *);
        eastl::generic_iterator_wchar_t_const_____void_ * operator+=(const int *);
        eastl::generic_iterator_wchar_t_const_____void_ operator+(const int *);
        eastl::generic_iterator_wchar_t_const_____void_ * operator-=(const int *);
        eastl::generic_iterator_wchar_t_const_____void_ operator-(const int *);
        const wchar_t * * * base();
    };

    static_assert(sizeof(generic_iterator_wchar_t_const_____void_) == 0x4, "eastl::generic_iterator_wchar_t_const_____void_ size mismatch vs pre-release PDB");
}
