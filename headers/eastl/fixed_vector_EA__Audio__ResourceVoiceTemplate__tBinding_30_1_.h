#pragma once
#include "eastl/allocator.h"
#include "EA/Audio/ResourceVoiceTemplate_tBinding.h"
#include "eastl/aligned_buffer_720_4_.h"
#include "eastl/fixed_vector_allocator_24_30_4_0_1_.h"
#include "eastl/vector_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x5aa3a, size=0x2e4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_EA__Audio__ResourceVoiceTemplate__tBinding_30_1_ : public eastl::vector_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_720_4_ mBuffer;  // 0x14
    public:
        fixed_vector_EA__Audio__ResourceVoiceTemplate__tBinding_30_1_(const eastl::fixed_vector_EA__Audio__ResourceVoiceTemplate__tBinding_30_1_ *);
        fixed_vector_EA__Audio__ResourceVoiceTemplate__tBinding_30_1_(unsigned int, const EA::Audio::ResourceVoiceTemplate_tBinding *);
        fixed_vector_EA__Audio__ResourceVoiceTemplate__tBinding_30_1_(unsigned int);
        fixed_vector_EA__Audio__ResourceVoiceTemplate__tBinding_30_1_();
        void swap(eastl::fixed_vector_EA__Audio__ResourceVoiceTemplate__tBinding_30_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_EA__Audio__ResourceVoiceTemplate__tBinding_30_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_EA__Audio__ResourceVoiceTemplate__tBinding_30_1_) == 0x2e4, "eastl::fixed_vector_EA__Audio__ResourceVoiceTemplate__tBinding_30_1_ size mismatch vs pre-release PDB");
}
