#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "eastl/aligned_buffer_36_4_.h"
#include "eastl/fixed_vector_allocator_12_3_4_0_1_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_3_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x22b3e, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_EA__ResourceMan__Key_3_1_ : public eastl::vector_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_3_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_36_4_ mBuffer;  // 0x14
    public:
        fixed_vector_EA__ResourceMan__Key_3_1_(const eastl::fixed_vector_EA__ResourceMan__Key_3_1_ *);
        fixed_vector_EA__ResourceMan__Key_3_1_(unsigned int, const EA::ResourceMan::Key *);
        fixed_vector_EA__ResourceMan__Key_3_1_(unsigned int);
        fixed_vector_EA__ResourceMan__Key_3_1_();
        void swap(eastl::fixed_vector_EA__ResourceMan__Key_3_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_EA__ResourceMan__Key_3_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_EA__ResourceMan__Key_3_1_) == 0x38, "eastl::fixed_vector_EA__ResourceMan__Key_3_1_ size mismatch vs pre-release PDB");
}
