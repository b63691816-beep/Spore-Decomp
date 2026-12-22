#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
#include "eastl/fixed_node_pool_12_128_4_0_1_.h"
#include "eastl/list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x4e248, size=0x628
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_list_EA__UTFWin__IWindow___128_1_ : public eastl::list_EA__UTFWin__IWindow___eastl__fixed_node_pool_12_128_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[1548];  // 0x1c
    public:
        fixed_list_EA__UTFWin__IWindow___128_1_(const eastl::fixed_list_EA__UTFWin__IWindow___128_1_ *);
        fixed_list_EA__UTFWin__IWindow___128_1_(unsigned int, EA::UTFWin::IWindow * *);
        fixed_list_EA__UTFWin__IWindow___128_1_(unsigned int);
        fixed_list_EA__UTFWin__IWindow___128_1_();
        void swap(eastl::fixed_list_EA__UTFWin__IWindow___128_1_ *);
        void reset();
        unsigned int max_size();
        ~fixed_list_EA__UTFWin__IWindow___128_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_list_EA__UTFWin__IWindow___128_1_) == 0x628, "eastl::fixed_list_EA__UTFWin__IWindow___128_1_ size mismatch vs pre-release PDB");
}
