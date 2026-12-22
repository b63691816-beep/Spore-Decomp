#pragma once
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_.h"
#include "eastl/fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_.h"
#include "eastl/allocator.h"
#include "eastl/sp_vector_allocator.h"
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "nSPSkinner/cMesh_chart_packing_row.h"
#include "eastl/aligned_buffer_1536_4_.h"
#include "eastl/fixed_vector_allocator_96_16_4_0_1_.h"
#include "eastl/vector_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0x39378, size=0x614
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_vector_nSPSkinner__cMesh__chart_packing_row_16_1_ : public eastl::vector_nSPSkinner__cMesh__chart_packing_row_eastl__fixed_vector_allocator_96_16_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::aligned_buffer_1536_4_ mBuffer;  // 0x14
    public:
        fixed_vector_nSPSkinner__cMesh__chart_packing_row_16_1_(const eastl::fixed_vector_nSPSkinner__cMesh__chart_packing_row_16_1_ *);
        fixed_vector_nSPSkinner__cMesh__chart_packing_row_16_1_(unsigned int, const nSPSkinner::cMesh_chart_packing_row *);
        fixed_vector_nSPSkinner__cMesh__chart_packing_row_16_1_(unsigned int);
        fixed_vector_nSPSkinner__cMesh__chart_packing_row_16_1_();
        void swap(eastl::fixed_vector_nSPSkinner__cMesh__chart_packing_row_16_1_ *);
        void set_capacity(unsigned int);
        void reset();
        unsigned int max_size();
        ~fixed_vector_nSPSkinner__cMesh__chart_packing_row_16_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_vector_nSPSkinner__cMesh__chart_packing_row_16_1_) == 0x614, "eastl::fixed_vector_nSPSkinner__cMesh__chart_packing_row_16_1_ size mismatch vs pre-release PDB");
}
