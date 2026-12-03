#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_wchar_t_int_wchar_t_const___wchar_t_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x5435d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_wchar_t_const___ : public eastl::iterator_std__random_access_iterator_tag_wchar_t_int_wchar_t_const___wchar_t_const___
    {
    protected:
        const wchar_t * mIterator;  // 0x0
    public:
        reverse_iterator_wchar_t_const___(const eastl::reverse_iterator_wchar_t_const___ *);
        reverse_iterator_wchar_t_const___(const wchar_t *);
        reverse_iterator_wchar_t_const___();
        const wchar_t * base();
        const wchar_t * operator*();
        const wchar_t * operator->();
        eastl::reverse_iterator_wchar_t_const___ operator++(int);
        eastl::reverse_iterator_wchar_t_const___ * operator++();
        eastl::reverse_iterator_wchar_t_const___ operator--(int);
        eastl::reverse_iterator_wchar_t_const___ * operator--();
        eastl::reverse_iterator_wchar_t_const___ operator+(int);
        eastl::reverse_iterator_wchar_t_const___ * operator+=(int);
        eastl::reverse_iterator_wchar_t_const___ operator-(int);
        eastl::reverse_iterator_wchar_t_const___ * operator-=(int);
        const wchar_t * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_wchar_t_const___) == 0x4, "eastl::reverse_iterator_wchar_t_const___ size mismatch vs pre-release PDB");
}
