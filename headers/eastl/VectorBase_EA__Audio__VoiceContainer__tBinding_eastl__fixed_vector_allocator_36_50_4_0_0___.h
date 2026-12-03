#pragma once
#include "EA/Audio/VoiceContainer_tBinding.h"
namespace eastl { class fixed_vector_allocator_36_50_4_0_0_; }
#include "eastl/fixed_vector_allocator_36_50_4_0_0_.h"
// Generated from App1.pdb TPI stream - type_index=0xa4a1, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        EA::Audio::VoiceContainer_tBinding * mpBegin;  // 0x0
        EA::Audio::VoiceContainer_tBinding * mpEnd;  // 0x4
        EA::Audio::VoiceContainer_tBinding * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_36_50_4_0_0_ mAllocator;  // 0xc
    public:
        VectorBase_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___(unsigned int, const eastl::fixed_vector_allocator_36_50_4_0_0_ *);
        VectorBase_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___(const eastl::fixed_vector_allocator_36_50_4_0_0_ *);
        ~VectorBase_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___();
        eastl::fixed_vector_allocator_36_50_4_0_0_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_36_50_4_0_0_ *);
    protected:
        EA::Audio::VoiceContainer_tBinding * DoAllocate(unsigned int);
        void DoFree(EA::Audio::VoiceContainer_tBinding *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___) == 0x10, "eastl::VectorBase_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___ size mismatch vs pre-release PDB");
}
