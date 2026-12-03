#pragma once
#include "cSPVector2.h"
#include "nSPSkinner/cMesh_texture_chart_boundary_vertex.h"
#include "nSPSkinner/cMesh_texture_chart_vbuffer_idxvertex.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_.h"

// Extracted from nSPSkinner::cMesh::texture_chart (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cMesh_texture_chart
    {
    public:
        unsigned int iter;  // 0x0
        unsigned int facing;  // 0x4
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ tri_idxs;  // 0x8
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ boundary_te_idxs;  // 0x18
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ boundary_idx_next;  // 0x28
        eastl::vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_ boundary_vertices;  // 0x38
        float s_min;  // 0x48
        float s_max;  // 0x4c
        float t_min;  // 0x50
        float t_max;  // 0x54
        unsigned int packing_flags;  // 0x58
        static const unsigned int rotated_bounds;  // static const/member (value not captured)
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ vbuffer_tvidxs;  // 0x5c
        eastl::vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_ vbuffer_vertices;  // 0x6c
        void Init(unsigned int, unsigned int);
        void GrowBoundingRect(const cSPVector2 *);
        void RotateBounds();
        cMesh_texture_chart(const nSPSkinner::cMesh_texture_chart *);
        cMesh_texture_chart();
        ~cMesh_texture_chart();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
