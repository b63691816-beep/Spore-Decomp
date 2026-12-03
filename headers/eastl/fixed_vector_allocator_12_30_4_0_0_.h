#pragma once
// Generated from App1.pdb TPI stream - type_index=0xa43c, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_allocator_12_30_4_0_0_
    {
    public:
        static const unsigned int kNodeSize;  // static const/member (value not captured)
        static const unsigned int kNodeCount;  // static const/member (value not captured)
        static const unsigned int kNodesSize;  // static const/member (value not captured)
        static const unsigned int kBufferSize;  // static const/member (value not captured)
        static const unsigned int kNodeAlignment;  // static const/member (value not captured)
        static const unsigned int kNodeAlignmentOffset;  // static const/member (value not captured)
        fixed_vector_allocator_12_30_4_0_0_(void *);
        void * allocate(unsigned int, unsigned int, unsigned int, int);
        void * allocate(unsigned int, int);
        void deallocate(void *, unsigned int);
        const char * get_name();
        void set_name(const char *);
    };

    static_assert(sizeof(fixed_vector_allocator_12_30_4_0_0_) == 0x1, "eastl::fixed_vector_allocator_12_30_4_0_0_ size mismatch vs pre-release PDB");
}
