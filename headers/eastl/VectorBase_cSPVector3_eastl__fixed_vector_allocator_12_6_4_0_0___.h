#pragma once
namespace eastl { class fixed_vector_allocator_12_6_4_0_0_; }
#include "eastl/fixed_vector_allocator_12_6_4_0_0_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x21315, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace eastl {
    class VectorBase_cSPVector3_eastl__fixed_vector_allocator_12_6_4_0_0___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        cSPVector3 * mpBegin;  // 0x0
        cSPVector3 * mpEnd;  // 0x4
        cSPVector3 * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_12_6_4_0_0_ mAllocator;  // 0xc
    public:
        VectorBase_cSPVector3_eastl__fixed_vector_allocator_12_6_4_0_0___(unsigned int, const eastl::fixed_vector_allocator_12_6_4_0_0_ *);
        VectorBase_cSPVector3_eastl__fixed_vector_allocator_12_6_4_0_0___(const eastl::fixed_vector_allocator_12_6_4_0_0_ *);
        ~VectorBase_cSPVector3_eastl__fixed_vector_allocator_12_6_4_0_0___();
        eastl::fixed_vector_allocator_12_6_4_0_0_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_12_6_4_0_0_ *);
    protected:
        cSPVector3 * DoAllocate(unsigned int);
        void DoFree(cSPVector3 *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_cSPVector3_eastl__fixed_vector_allocator_12_6_4_0_0___) == 0x10, "eastl::VectorBase_cSPVector3_eastl__fixed_vector_allocator_12_6_4_0_0___ size mismatch vs pre-release PDB");
}
