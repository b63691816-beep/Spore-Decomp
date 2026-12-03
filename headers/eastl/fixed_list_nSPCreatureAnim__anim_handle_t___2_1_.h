#pragma once
#include "eastl/fixed_node_pool_12_2_4_0_1_.h"
#include "eastl/list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x3357f, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_list_nSPCreatureAnim__anim_handle_t___2_1_ : public eastl::list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[36];  // 0x1c
    public:
        fixed_list_nSPCreatureAnim__anim_handle_t___2_1_(const eastl::fixed_list_nSPCreatureAnim__anim_handle_t___2_1_ *);
        fixed_list_nSPCreatureAnim__anim_handle_t___2_1_(unsigned int, nSPCreatureAnim::anim_handle_t * *);
        fixed_list_nSPCreatureAnim__anim_handle_t___2_1_(unsigned int);
        fixed_list_nSPCreatureAnim__anim_handle_t___2_1_();
        void swap(eastl::fixed_list_nSPCreatureAnim__anim_handle_t___2_1_ *);
        void reset();
        unsigned int max_size();
        ~fixed_list_nSPCreatureAnim__anim_handle_t___2_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_list_nSPCreatureAnim__anim_handle_t___2_1_) == 0x40, "eastl::fixed_list_nSPCreatureAnim__anim_handle_t___2_1_ size mismatch vs pre-release PDB");
}
