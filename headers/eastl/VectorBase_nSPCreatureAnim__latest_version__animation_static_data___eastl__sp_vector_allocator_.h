#pragma once
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x589a8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}
namespace nSPCreatureAnim {
    namespace latest_version {
        class animation_static_data;
    }
}

namespace eastl {
    class VectorBase_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        nSPCreatureAnim::latest_version::animation_static_data * * mpBegin;  // 0x0
        nSPCreatureAnim::latest_version::animation_static_data * * mpEnd;  // 0x4
        nSPCreatureAnim::latest_version::animation_static_data * * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_(const eastl::VectorBase_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_ *);
        VectorBase_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        nSPCreatureAnim::latest_version::animation_static_data * * DoAllocate(unsigned int);
        void DoFree(nSPCreatureAnim::latest_version::animation_static_data * *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_nSPCreatureAnim__latest_version__animation_static_data___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
