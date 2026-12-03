#pragma once
#include "eastl/fixed_pool_with_overflow.h"
// Generated from App1.pdb TPI stream - type_index=0x5b0bd, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_pool_with_overflow;
}

namespace eastl {
    class fixed_node_pool_32_20000_4_0_1_
    {
    public:
        static const unsigned int kNodeSize;  // static const/member (value not captured)
        static const unsigned int kNodeCount;  // static const/member (value not captured)
        static const unsigned int kNodesSize;  // static const/member (value not captured)
        static const unsigned int kBufferSize;  // static const/member (value not captured)
        static const unsigned int kNodeAlignment;  // static const/member (value not captured)
        static const unsigned int kNodeAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::fixed_pool_with_overflow mPool;  // 0x0
    public:
        fixed_node_pool_32_20000_4_0_1_(const eastl::fixed_node_pool_32_20000_4_0_1_ *);
        fixed_node_pool_32_20000_4_0_1_(void *);
        void * allocate(unsigned int, unsigned int, unsigned int, int);
        void * allocate(unsigned int, int);
        void deallocate(void *, unsigned int);
        void reset(void *);
        const char * get_name();
        void set_name(const char *);
    };

    static_assert(sizeof(fixed_node_pool_32_20000_4_0_1_) == 0x14, "eastl::fixed_node_pool_32_20000_4_0_1_ size mismatch vs pre-release PDB");
}
