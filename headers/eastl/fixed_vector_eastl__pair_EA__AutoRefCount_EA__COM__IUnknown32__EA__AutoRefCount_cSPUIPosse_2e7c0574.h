#pragma once
namespace eastl { class pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem___; }
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_cSPUIPosseItem_.h"
#include "eastl/aligned_buffer_256_4_.h"
#include "eastl/fixed_vector_allocator_8_32_4_0_1_.h"
#include "eastl/pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem___.h"
#include "eastl/vector_eastl__pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem___6d2c2999.h"
// Generated from App1.pdb TPI stream - type_index=0x1b79b, size=0x114
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_eastl__pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem____32_1_ : public eastl::vector_eastl__pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem____eastl__fixed_vector_allocator_8_32_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_256_4_ mBuffer;  // 0x14
    public:
        fixed_vector_eastl__pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem____32_1_(const eastl::fixed_vector_eastl__pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem____32_1_ *);
        fixed_vector_eastl__pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem____32_1_(unsigned int, const eastl::pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem___ *);
        fixed_vector_eastl__pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem____32_1_(unsigned int);
        fixed_vector_eastl__pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem____32_1_();
        void swap(eastl::fixed_vector_eastl__pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem____32_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_eastl__pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem____32_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_eastl__pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem____32_1_) == 0x114, "eastl::fixed_vector_eastl__pair_EA__AutoRefCount_EA__COM__IUnknown32__EA__AutoRefCount_cSPUIPosseItem____32_1_ size mismatch vs pre-release PDB");
}
