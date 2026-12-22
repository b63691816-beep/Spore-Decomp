#pragma once
namespace SP { namespace AStarInternal { union cNodeIdx; }}
namespace eastl { class fixed_vector_allocator_4_256_4_0_1_; }
#include "eastl/fixed_vector_allocator_4_256_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x34577, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace AStarInternal {
        union cNodeIdx;
    }
}

namespace eastl {
    class VectorBase_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        SP::AStarInternal::cNodeIdx * mpBegin;  // 0x0
        SP::AStarInternal::cNodeIdx * mpEnd;  // 0x4
        SP::AStarInternal::cNodeIdx * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_4_256_4_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___(const eastl::VectorBase_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___ *);
        VectorBase_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_256_4_0_1_ *);
        VectorBase_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___(const eastl::fixed_vector_allocator_4_256_4_0_1_ *);
        ~VectorBase_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___();
        eastl::fixed_vector_allocator_4_256_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_4_256_4_0_1_ *);
    protected:
        SP::AStarInternal::cNodeIdx * DoAllocate(unsigned int);
        void DoFree(SP::AStarInternal::cNodeIdx *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___) == 0x14, "eastl::VectorBase_SP__AStarInternal__cNodeIdx_eastl__fixed_vector_allocator_4_256_4_0_1___ size mismatch vs pre-release PDB");
}
