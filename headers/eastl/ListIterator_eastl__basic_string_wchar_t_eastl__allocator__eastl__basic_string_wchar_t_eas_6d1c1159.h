#pragma once
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_eastl__basic_string_wchar_t_eastl__allocator___; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "eastl/ListNode_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x53ede, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator____eastl__basic_string_wchar_t_eastl__allocator____
    {
    public:
        eastl::ListNode_eastl__basic_string_wchar_t_eastl__allocator___ * mpNode;  // 0x0
        ListIterator_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator____eastl__basic_string_wchar_t_eastl__allocator____(const eastl::ListIterator_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator____eastl__basic_string_wchar_t_eastl__allocator____ *);
        ListIterator_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator____eastl__basic_string_wchar_t_eastl__allocator____(const eastl::ListNodeBase *);
        ListIterator_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator____eastl__basic_string_wchar_t_eastl__allocator____();
        eastl::basic_string_wchar_t_eastl__allocator_ * operator*();
        eastl::basic_string_wchar_t_eastl__allocator_ * operator->();
        eastl::ListIterator_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator____eastl__basic_string_wchar_t_eastl__allocator____ operator++(int);
        eastl::ListIterator_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator____eastl__basic_string_wchar_t_eastl__allocator____ * operator++();
        eastl::ListIterator_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator____eastl__basic_string_wchar_t_eastl__allocator____ operator--(int);
        eastl::ListIterator_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator____eastl__basic_string_wchar_t_eastl__allocator____ * operator--();
    };

    static_assert(sizeof(ListIterator_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator____eastl__basic_string_wchar_t_eastl__allocator____) == 0x4, "eastl::ListIterator_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator____eastl__basic_string_wchar_t_eastl__allocator____ size mismatch vs pre-release PDB");
}
