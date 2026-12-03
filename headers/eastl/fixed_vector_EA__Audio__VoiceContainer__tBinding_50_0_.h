#pragma once
// EA/Audio/VoiceContainer.h include removed - redundant self-cycle,
// no direct EA::Audio::VoiceContainer reference in this file.
#include "eastl/aligned_buffer_1800_4_.h"
#include "eastl/fixed_vector_allocator_36_50_4_0_0_.h"
#include "eastl/vector_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___.h"
// Generated from App1.pdb TPI stream - type_index=0xa48d, size=0x718
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_EA__Audio__VoiceContainer__tBinding_50_0_ : public eastl::vector_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_1800_4_ mBuffer;  // 0x10
    public:
        fixed_vector_EA__Audio__VoiceContainer__tBinding_50_0_(const eastl::fixed_vector_EA__Audio__VoiceContainer__tBinding_50_0_ *);
        fixed_vector_EA__Audio__VoiceContainer__tBinding_50_0_(unsigned int, const EA::Audio::VoiceContainer_tBinding *);
        fixed_vector_EA__Audio__VoiceContainer__tBinding_50_0_(unsigned int);
        fixed_vector_EA__Audio__VoiceContainer__tBinding_50_0_();
        void swap(eastl::fixed_vector_EA__Audio__VoiceContainer__tBinding_50_0_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_EA__Audio__VoiceContainer__tBinding_50_0_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_EA__Audio__VoiceContainer__tBinding_50_0_) == 0x718, "eastl::fixed_vector_EA__Audio__VoiceContainer__tBinding_50_0_ size mismatch vs pre-release PDB");
}
