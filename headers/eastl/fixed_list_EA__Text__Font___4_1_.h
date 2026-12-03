#pragma once
namespace EA { namespace Text { class Font; }}
#include "eastl/fixed_node_pool_12_4_4_0_1_.h"
#include "eastl/list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x3a70b, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_list_EA__Text__Font___4_1_ : public eastl::list_EA__Text__Font___eastl__fixed_node_pool_12_4_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[60];  // 0x1c
    public:
        fixed_list_EA__Text__Font___4_1_(const eastl::fixed_list_EA__Text__Font___4_1_ *);
        fixed_list_EA__Text__Font___4_1_(unsigned int, EA::Text::Font * *);
        fixed_list_EA__Text__Font___4_1_(unsigned int);
        fixed_list_EA__Text__Font___4_1_();
        void swap(eastl::fixed_list_EA__Text__Font___4_1_ *);
        void reset();
        unsigned int max_size();
        ~fixed_list_EA__Text__Font___4_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_list_EA__Text__Font___4_1_) == 0x58, "eastl::fixed_list_EA__Text__Font___4_1_ size mismatch vs pre-release PDB");
}
