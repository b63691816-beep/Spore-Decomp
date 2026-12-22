#pragma once
namespace SP { class cResourceBase; }
#include "eastl/aligned_buffer_32_4_.h"
#include "eastl/fixed_vector_allocator_4_8_4_0_1_.h"
#include "eastl/vector_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x4322f, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_void____cdecl___bool_SP__cResourceBase____8_1_ : public eastl::vector_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_32_4_ mBuffer;  // 0x14
    public:
        fixed_vector_void____cdecl___bool_SP__cResourceBase____8_1_(const eastl::fixed_vector_void____cdecl___bool_SP__cResourceBase____8_1_ *);
        fixed_vector_void____cdecl___bool_SP__cResourceBase____8_1_(unsigned int, void (__near_c *)(bool8, SP::cResourceBase *));
        fixed_vector_void____cdecl___bool_SP__cResourceBase____8_1_(unsigned int);
        fixed_vector_void____cdecl___bool_SP__cResourceBase____8_1_();
        void swap(eastl::fixed_vector_void____cdecl___bool_SP__cResourceBase____8_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_void____cdecl___bool_SP__cResourceBase____8_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_void____cdecl___bool_SP__cResourceBase____8_1_) == 0x34, "eastl::fixed_vector_void____cdecl___bool_SP__cResourceBase____8_1_ size mismatch vs pre-release PDB");
}
