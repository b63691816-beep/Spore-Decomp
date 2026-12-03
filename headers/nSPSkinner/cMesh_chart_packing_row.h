#pragma once
#include "nSPSkinner/cMesh_texture_chart.h"
#include "eastl/fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_.h"

// Extracted from nSPSkinner::cMesh::chart_packing_row (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cMesh_chart_packing_row
    {
    public:
        eastl::fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_ a;  // 0x0
        float w;  // 0x54
        float h_max;  // 0x58
        float t_squeeze;  // 0x5c
        cMesh_chart_packing_row(const nSPSkinner::cMesh_chart_packing_row *);
        cMesh_chart_packing_row();
        void AddChart(nSPSkinner::cMesh_texture_chart *, float);
        ~cMesh_chart_packing_row();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
