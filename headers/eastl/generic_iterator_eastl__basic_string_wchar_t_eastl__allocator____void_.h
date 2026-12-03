#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3a4d3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_
    {
    protected:
        eastl::basic_string_wchar_t_eastl__allocator_ * mIterator;  // 0x0
    public:
        generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_(const eastl::generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_ *);
        generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_(eastl::basic_string_wchar_t_eastl__allocator_ * *);
        generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_();
        eastl::basic_string_wchar_t_eastl__allocator_ * operator*();
        eastl::basic_string_wchar_t_eastl__allocator_ * operator->();
        eastl::generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_ operator++(int);
        eastl::generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_ * operator++();
        eastl::generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_ operator--(int);
        eastl::generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_ * operator--();
        eastl::basic_string_wchar_t_eastl__allocator_ * operator[](const int *);
        eastl::generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_ * operator+=(const int *);
        eastl::generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_ operator+(const int *);
        eastl::generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_ * operator-=(const int *);
        eastl::generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_ operator-(const int *);
        eastl::basic_string_wchar_t_eastl__allocator_ * * base();
    };

    static_assert(sizeof(generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_) == 0x4, "eastl::generic_iterator_eastl__basic_string_wchar_t_eastl__allocator____void_ size mismatch vs pre-release PDB");
}
