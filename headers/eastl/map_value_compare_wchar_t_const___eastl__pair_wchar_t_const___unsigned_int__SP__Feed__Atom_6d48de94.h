#pragma once
#include "SP/Feed/AtomParser_char16less.h"
namespace eastl { class pair_wchar_t_const___unsigned_int_; }
#include "eastl/binary_function_eastl__pair_wchar_t_const___unsigned_int__eastl__pair_wchar_t_const___unsi_7b04de0c.h"
#include "eastl/pair_wchar_t_const___unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x10286, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_wchar_t_const___eastl__pair_wchar_t_const___unsigned_int__SP__Feed__AtomParser__char16less_ : public eastl::binary_function_eastl__pair_wchar_t_const___unsigned_int__eastl__pair_wchar_t_const___unsigned_int__bool_
    {
    public:
        SP::Feed::AtomParser_char16less c;  // 0x0
        map_value_compare_wchar_t_const___eastl__pair_wchar_t_const___unsigned_int__SP__Feed__AtomParser__char16less_(const SP::Feed::AtomParser_char16less *);
        bool8 operator()(const wchar_t * *, const wchar_t * *);
        bool8 operator()(const wchar_t * *, const eastl::pair_wchar_t_const___unsigned_int_ *);
        bool8 operator()(const eastl::pair_wchar_t_const___unsigned_int_ *, const wchar_t * *);
        bool8 operator()(const eastl::pair_wchar_t_const___unsigned_int_ *, const eastl::pair_wchar_t_const___unsigned_int_ *);
    };

    static_assert(sizeof(map_value_compare_wchar_t_const___eastl__pair_wchar_t_const___unsigned_int__SP__Feed__AtomParser__char16less_) == 0x1, "eastl::map_value_compare_wchar_t_const___eastl__pair_wchar_t_const___unsigned_int__SP__Feed__AtomParser__char16less_ size mismatch vs pre-release PDB");
}
