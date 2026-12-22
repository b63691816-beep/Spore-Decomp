#pragma once
#include "cSPVector2.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x35026, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// Flattened (was wrongly-nested-namespace-instead-of-nested-class:
// nSPSkinner::cMesh::texture_chart::boundary_vertex).

namespace nSPSkinner {
    class cMesh_texture_chart_boundary_vertex
    {
    public:
        cSPVector3 p;  // 0x0
        cSPVector2 tex;  // 0xc
        cMesh_texture_chart_boundary_vertex(const nSPSkinner::cMesh_texture_chart_boundary_vertex *);
        cMesh_texture_chart_boundary_vertex(const cSPVector3 *, const cSPVector2 *);
        cMesh_texture_chart_boundary_vertex();
    };

    static_assert(sizeof(cMesh_texture_chart_boundary_vertex) == 0x14, "nSPSkinner::cMesh::texture_chart::boundary_vertex size mismatch vs pre-release PDB");
}
