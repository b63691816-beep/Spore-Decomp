#pragma once
namespace SP { class cCropCircleData; }
#include "eastl/fixed_node_pool_24_10_4_0_1_.h"
#include "eastl/list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x1ffa8, size=0x124
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_list_SP__cCropCircleData_10_1_ : public eastl::list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[264];  // 0x1c
    public:
        fixed_list_SP__cCropCircleData_10_1_(const eastl::fixed_list_SP__cCropCircleData_10_1_ *);
        fixed_list_SP__cCropCircleData_10_1_(unsigned int, const SP::cCropCircleData *);
        fixed_list_SP__cCropCircleData_10_1_(unsigned int);
        fixed_list_SP__cCropCircleData_10_1_();
        void swap(eastl::fixed_list_SP__cCropCircleData_10_1_ *);
        void reset();
        unsigned int max_size();
        ~fixed_list_SP__cCropCircleData_10_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_list_SP__cCropCircleData_10_1_) == 0x124, "eastl::fixed_list_SP__cCropCircleData_10_1_ size mismatch vs pre-release PDB");
}
