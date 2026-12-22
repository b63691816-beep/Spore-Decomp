#pragma once
#include "eastl/sp_vector_allocator.h"
namespace SP { class tSteeringData; }
// Generated from App1.pdb TPI stream - type_index=0xd119, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        void (__near_c *mpBegin)(SP::tSteeringData *);  // 0x0
        void (__near_c *mpEnd)(SP::tSteeringData *);  // 0x4
        void (__near_c *mpCapacity)(SP::tSteeringData *);  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_(const eastl::VectorBase_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_ *);
        VectorBase_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        typedef void (*__fptr_ret1_DoAllocate)(SP::tSteeringData *);
        __fptr_ret1_DoAllocate DoAllocate(unsigned int);
        void DoFree(void (__near_c *)(SP::tSteeringData *), unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
