#pragma once
#include "cSPVector2.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x35026, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;

namespace nSPSkinner {
    namespace cMesh {
        namespace texture_chart {
            class boundary_vertex
            {
            public:
                cSPVector3 p;  // 0x0
                cSPVector2 tex;  // 0xc
                boundary_vertex(const nSPSkinner::cMesh::texture_chart::boundary_vertex *);
                boundary_vertex(const cSPVector3 *, const cSPVector2 *);
                boundary_vertex();
            };

            static_assert(sizeof(boundary_vertex) == 0x14, "nSPSkinner::cMesh::texture_chart::boundary_vertex size mismatch vs pre-release PDB");
        }
    }
}
