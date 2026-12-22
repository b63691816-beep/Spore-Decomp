#pragma once
// NOTE: "eastl/fixed_vector_SP__cSPUISocialRainbow__cRound_6_1_.h" intentionally
// NOT included here (Fix#43, redundant self-include cycle): that file derives
// from the vector class which derives from this one, and its type is unused
// in this file's own body.
#include "SP/cSPUISocialRainbow_cRound.h"
namespace eastl { class fixed_vector_allocator_16_6_4_0_1_; }
#include "eastl/fixed_vector_allocator_16_6_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b2c4, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        SP::cSPUISocialRainbow_cRound * mpBegin;  // 0x0
        SP::cSPUISocialRainbow_cRound * mpEnd;  // 0x4
        SP::cSPUISocialRainbow_cRound * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_16_6_4_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___(const eastl::VectorBase_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___ *);
        VectorBase_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_16_6_4_0_1_ *);
        VectorBase_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___(const eastl::fixed_vector_allocator_16_6_4_0_1_ *);
        ~VectorBase_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___();
        eastl::fixed_vector_allocator_16_6_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_16_6_4_0_1_ *);
    protected:
        SP::cSPUISocialRainbow_cRound * DoAllocate(unsigned int);
        void DoFree(SP::cSPUISocialRainbow_cRound *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___) == 0x14, "eastl::VectorBase_SP__cSPUISocialRainbow__cRound_eastl__fixed_vector_allocator_16_6_4_0_1___ size mismatch vs pre-release PDB");
}
