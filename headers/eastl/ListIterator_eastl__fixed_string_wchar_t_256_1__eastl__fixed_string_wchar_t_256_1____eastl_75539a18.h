#pragma once
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_eastl__fixed_string_wchar_t_256_1___; }
namespace eastl { class fixed_string_wchar_t_256_1_; }
#include "eastl/ListNode_eastl__fixed_string_wchar_t_256_1___.h"
#include "eastl/fixed_string_wchar_t_256_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x571d7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____
    {
    public:
        eastl::ListNode_eastl__fixed_string_wchar_t_256_1___ * mpNode;  // 0x0
        ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____(const eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____ *);
        ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____(const eastl::ListNodeBase *);
        ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____();
        eastl::fixed_string_wchar_t_256_1_ * operator*();
        eastl::fixed_string_wchar_t_256_1_ * operator->();
        eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____ operator++(int);
        eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____ * operator++();
        eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____ operator--(int);
        eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____ * operator--();
    };

    static_assert(sizeof(ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____) == 0x4, "eastl::ListIterator_eastl__fixed_string_wchar_t_256_1__eastl__fixed_string_wchar_t_256_1____eastl__fixed_string_wchar_t_256_1____ size mismatch vs pre-release PDB");
}
