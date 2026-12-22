#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_wchar_t_int_wchar_t___wchar_t___.h"
// Generated from App1.pdb TPI stream - type_index=0x542b3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_wchar_t___ : public eastl::iterator_std__random_access_iterator_tag_wchar_t_int_wchar_t___wchar_t___
    {
    protected:
        wchar_t * mIterator;  // 0x0
    public:
        reverse_iterator_wchar_t___(const eastl::reverse_iterator_wchar_t___ *);
        reverse_iterator_wchar_t___(wchar_t *);
        reverse_iterator_wchar_t___();
        wchar_t * base();
        wchar_t * operator*();
        wchar_t * operator->();
        eastl::reverse_iterator_wchar_t___ operator++(int);
        eastl::reverse_iterator_wchar_t___ * operator++();
        eastl::reverse_iterator_wchar_t___ operator--(int);
        eastl::reverse_iterator_wchar_t___ * operator--();
        eastl::reverse_iterator_wchar_t___ operator+(int);
        eastl::reverse_iterator_wchar_t___ * operator+=(int);
        eastl::reverse_iterator_wchar_t___ operator-(int);
        eastl::reverse_iterator_wchar_t___ * operator-=(int);
        wchar_t * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_wchar_t___) == 0x4, "eastl::reverse_iterator_wchar_t___ size mismatch vs pre-release PDB");
}
