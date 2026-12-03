#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3a42c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cMesh;
}

namespace nSPSkinner {
    namespace cTessellator {
        namespace GenerateMesh {
            namespace __l4 {
                class cScratchGuard
                {
                public:
                    nSPSkinner::cMesh * mesh;  // 0x0
                    cScratchGuard(nSPSkinner::cMesh *);
                    ~cScratchGuard();
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };

                static_assert(sizeof(cScratchGuard) == 0x4, "nSPSkinner::cTessellator::GenerateMesh::__l4::cScratchGuard size mismatch vs pre-release PDB");
            }
        }
    }
}
