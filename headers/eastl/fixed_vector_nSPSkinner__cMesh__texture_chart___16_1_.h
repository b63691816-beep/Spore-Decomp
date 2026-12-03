#pragma once
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_.h"
#include "eastl/allocator.h"
#include "eastl/sp_vector_allocator.h"
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "nSPSkinner/cMesh_texture_chart.h"
#include "eastl/aligned_buffer_64_4_.h"
#include "eastl/fixed_vector_allocator_4_16_4_0_1_.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart___eastl__fixed_vector_allocator_4_16_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x358ca, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_ : public eastl::vector_nSPSkinner__cMesh__texture_chart___eastl__fixed_vector_allocator_4_16_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_64_4_ mBuffer;  // 0x14
    public:
        fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_(const eastl::fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_ *);
        fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_(unsigned int, nSPSkinner::cMesh_texture_chart * *);
        fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_(unsigned int);
        fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_();
        void swap(eastl::fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_) == 0x54, "eastl::fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_ size mismatch vs pre-release PDB");
}
