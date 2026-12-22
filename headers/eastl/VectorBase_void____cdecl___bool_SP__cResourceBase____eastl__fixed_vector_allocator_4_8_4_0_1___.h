#pragma once
namespace SP { class cResourceBase; }
namespace eastl { class fixed_vector_allocator_4_8_4_0_1_; }
#include "eastl/fixed_vector_allocator_4_8_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4347b, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        void (__near_c *mpBegin)(bool8, SP::cResourceBase *);  // 0x0
        void (__near_c *mpEnd)(bool8, SP::cResourceBase *);  // 0x4
        void (__near_c *mpCapacity)(bool8, SP::cResourceBase *);  // 0x8
        eastl::fixed_vector_allocator_4_8_4_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::VectorBase_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        VectorBase_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        VectorBase_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        ~VectorBase_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___();
        eastl::fixed_vector_allocator_4_8_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
    protected:
        typedef void (*__fptr_ret1_DoAllocate)(bool8, SP::cResourceBase *);
        __fptr_ret1_DoAllocate DoAllocate(unsigned int);
        void DoFree(void (__near_c *)(bool8, SP::cResourceBase *), unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___) == 0x14, "eastl::VectorBase_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___ size mismatch vs pre-release PDB");
}
