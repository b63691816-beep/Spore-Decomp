#pragma once
namespace EA { class AutoRefCount_SP__cRock_; }
#include "EA/AutoRefCount_SP__cRock_.h"
#include "eastl/aligned_buffer_256_4_.h"
#include "eastl/fixed_vector_allocator_4_64_4_0_0_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___.h"
// Generated from App1.pdb TPI stream - type_index=0x15a09, size=0x110
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_EA__AutoRefCount_SP__cRock__64_0_ : public eastl::vector_EA__AutoRefCount_SP__cRock__eastl__fixed_vector_allocator_4_64_4_0_0___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_256_4_ mBuffer;  // 0x10
    public:
        fixed_vector_EA__AutoRefCount_SP__cRock__64_0_(const eastl::fixed_vector_EA__AutoRefCount_SP__cRock__64_0_ *);
        fixed_vector_EA__AutoRefCount_SP__cRock__64_0_(unsigned int, const EA::AutoRefCount_SP__cRock_ *);
        fixed_vector_EA__AutoRefCount_SP__cRock__64_0_(unsigned int);
        fixed_vector_EA__AutoRefCount_SP__cRock__64_0_();
        void swap(eastl::fixed_vector_EA__AutoRefCount_SP__cRock__64_0_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_EA__AutoRefCount_SP__cRock__64_0_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_EA__AutoRefCount_SP__cRock__64_0_) == 0x110, "eastl::fixed_vector_EA__AutoRefCount_SP__cRock__64_0_ size mismatch vs pre-release PDB");
}
