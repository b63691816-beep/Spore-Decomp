#pragma once
namespace SP { namespace EditorUtils { class cBlockParentInfo; }}
#include "eastl/aligned_buffer_256_2_.h"
#include "eastl/fixed_vector_allocator_4_64_2_0_1_.h"
#include "eastl/vector_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x3856c, size=0x114
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_SP__EditorUtils__cBlockParentInfo_64_1_ : public eastl::vector_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_256_2_ mBuffer;  // 0x14
    public:
        fixed_vector_SP__EditorUtils__cBlockParentInfo_64_1_(const eastl::fixed_vector_SP__EditorUtils__cBlockParentInfo_64_1_ *);
        fixed_vector_SP__EditorUtils__cBlockParentInfo_64_1_(unsigned int, const SP::EditorUtils::cBlockParentInfo *);
        fixed_vector_SP__EditorUtils__cBlockParentInfo_64_1_(unsigned int);
        fixed_vector_SP__EditorUtils__cBlockParentInfo_64_1_();
        void swap(eastl::fixed_vector_SP__EditorUtils__cBlockParentInfo_64_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_SP__EditorUtils__cBlockParentInfo_64_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_SP__EditorUtils__cBlockParentInfo_64_1_) == 0x114, "eastl::fixed_vector_SP__EditorUtils__cBlockParentInfo_64_1_ size mismatch vs pre-release PDB");
}
