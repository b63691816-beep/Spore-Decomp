#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
namespace eastl { class less_EA__UTFWin__IWindow___; }
namespace eastl { class pair_EA__UTFWin__IWindow___int_; }
#include "eastl/binary_function_eastl__pair_EA__UTFWin__IWindow___int__eastl__pair_EA__UTFWin__IWindow___int__bool_.h"
#include "eastl/less_EA__UTFWin__IWindow___.h"
#include "eastl/pair_EA__UTFWin__IWindow___int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4dada, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___int__eastl__less_EA__UTFWin__IWindow_____ : public eastl::binary_function_eastl__pair_EA__UTFWin__IWindow___int__eastl__pair_EA__UTFWin__IWindow___int__bool_
    {
    public:
        eastl::less_EA__UTFWin__IWindow___ c;  // 0x0
        map_value_compare_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___int__eastl__less_EA__UTFWin__IWindow_____(const eastl::less_EA__UTFWin__IWindow___ *);
        bool8 operator()(EA::UTFWin::IWindow * *, EA::UTFWin::IWindow * *);
        bool8 operator()(EA::UTFWin::IWindow * *, const eastl::pair_EA__UTFWin__IWindow___int_ *);
        bool8 operator()(const eastl::pair_EA__UTFWin__IWindow___int_ *, EA::UTFWin::IWindow * *);
        bool8 operator()(const eastl::pair_EA__UTFWin__IWindow___int_ *, const eastl::pair_EA__UTFWin__IWindow___int_ *);
    };

    static_assert(sizeof(map_value_compare_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___int__eastl__less_EA__UTFWin__IWindow_____) == 0x1, "eastl::map_value_compare_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___int__eastl__less_EA__UTFWin__IWindow_____ size mismatch vs pre-release PDB");
}
