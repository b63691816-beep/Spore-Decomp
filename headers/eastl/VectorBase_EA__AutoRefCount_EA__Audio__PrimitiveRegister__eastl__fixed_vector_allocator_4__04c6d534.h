#pragma once
namespace EA { class AutoRefCount_EA__Audio__PrimitiveRegister_; }
namespace eastl { class fixed_vector_allocator_4_50_4_0_1_; }
#include "EA/AutoRefCount_EA__Audio__PrimitiveRegister_.h"
#include "eastl/fixed_vector_allocator_4_50_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5abbf, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_EA__AutoRefCount_EA__Audio__PrimitiveRegister__eastl__fixed_vector_allocator_4_50_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        EA::AutoRefCount_EA__Audio__PrimitiveRegister_ * mpBegin;  // 0x0
        EA::AutoRefCount_EA__Audio__PrimitiveRegister_ * mpEnd;  // 0x4
        EA::AutoRefCount_EA__Audio__PrimitiveRegister_ * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_4_50_4_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_EA__AutoRefCount_EA__Audio__PrimitiveRegister__eastl__fixed_vector_allocator_4_50_4_0_1___(const eastl::VectorBase_EA__AutoRefCount_EA__Audio__PrimitiveRegister__eastl__fixed_vector_allocator_4_50_4_0_1___ *);
        VectorBase_EA__AutoRefCount_EA__Audio__PrimitiveRegister__eastl__fixed_vector_allocator_4_50_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_50_4_0_1_ *);
        VectorBase_EA__AutoRefCount_EA__Audio__PrimitiveRegister__eastl__fixed_vector_allocator_4_50_4_0_1___(const eastl::fixed_vector_allocator_4_50_4_0_1_ *);
        ~VectorBase_EA__AutoRefCount_EA__Audio__PrimitiveRegister__eastl__fixed_vector_allocator_4_50_4_0_1___();
        eastl::fixed_vector_allocator_4_50_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_4_50_4_0_1_ *);
    protected:
        EA::AutoRefCount_EA__Audio__PrimitiveRegister_ * DoAllocate(unsigned int);
        void DoFree(EA::AutoRefCount_EA__Audio__PrimitiveRegister_ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_EA__AutoRefCount_EA__Audio__PrimitiveRegister__eastl__fixed_vector_allocator_4_50_4_0_1___) == 0x14, "eastl::VectorBase_EA__AutoRefCount_EA__Audio__PrimitiveRegister__eastl__fixed_vector_allocator_4_50_4_0_1___ size mismatch vs pre-release PDB");
}
