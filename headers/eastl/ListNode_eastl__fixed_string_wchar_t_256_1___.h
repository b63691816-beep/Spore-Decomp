#pragma once
#include "eastl/ListNodeBase.h"
#include "eastl/fixed_string_wchar_t_256_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5714d, size=0x21c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_eastl__fixed_string_wchar_t_256_1___ : public eastl::ListNodeBase
    {
    public:
        eastl::fixed_string_wchar_t_256_1_ mValue;  // 0x8
        ListNode_eastl__fixed_string_wchar_t_256_1___(const eastl::ListNode_eastl__fixed_string_wchar_t_256_1___ *);
        ListNode_eastl__fixed_string_wchar_t_256_1___();
        ~ListNode_eastl__fixed_string_wchar_t_256_1___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_eastl__fixed_string_wchar_t_256_1___) == 0x21c, "eastl::ListNode_eastl__fixed_string_wchar_t_256_1___ size mismatch vs pre-release PDB");
}
