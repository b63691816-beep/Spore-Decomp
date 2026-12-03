#pragma once
namespace eastl { class basic_string_wchar_t_eastl__fixed_vector_allocator_2_260_2_0_1___; }
#include "eastl/aligned_buffer_520_2_.h"
#include "eastl/basic_string_wchar_t_eastl__fixed_vector_allocator_2_260_2_0_1___.h"
#include "eastl/fixed_vector_allocator_2_260_2_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x548ef, size=0x21c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_string_wchar_t_260_1_ : public eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_260_2_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        union {  // PDB dump flattened a union (mArray/mBuffer share offset 0x14)
            wchar_t mArray[2];
            eastl::aligned_buffer_520_2_ mBuffer;
        };
    public:
        fixed_string_wchar_t_260_1_(eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_260_2_0_1___::CtorSprintf, const wchar_t *, ...);
        fixed_string_wchar_t_260_1_(eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_260_2_0_1___::CtorDoNotInitialize, unsigned int);
        fixed_string_wchar_t_260_1_(const wchar_t *, const wchar_t *);
        fixed_string_wchar_t_260_1_(unsigned int, const wchar_t *);
        fixed_string_wchar_t_260_1_(const wchar_t *);
        fixed_string_wchar_t_260_1_(const wchar_t *, unsigned int);
        fixed_string_wchar_t_260_1_(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_260_2_0_1___ *, unsigned int, unsigned int);
        fixed_string_wchar_t_260_1_(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_260_2_0_1___ *);
        fixed_string_wchar_t_260_1_(const eastl::fixed_string_wchar_t_260_1_ *);
        fixed_string_wchar_t_260_1_();
        eastl::fixed_string_wchar_t_260_1_ * operator=(const wchar_t);
        eastl::fixed_string_wchar_t_260_1_ * operator=(const wchar_t *);
        eastl::fixed_string_wchar_t_260_1_ * operator=(const eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_260_2_0_1___ *);
        void swap(eastl::fixed_string_wchar_t_260_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        eastl::fixed_string_wchar_t_260_1_ substr(unsigned int, unsigned int);
        eastl::fixed_string_wchar_t_260_1_ left(unsigned int);
        eastl::fixed_string_wchar_t_260_1_ right(unsigned int);
        ~fixed_string_wchar_t_260_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_string_wchar_t_260_1_) == 0x21c, "eastl::fixed_string_wchar_t_260_1_ size mismatch vs pre-release PDB");
}
