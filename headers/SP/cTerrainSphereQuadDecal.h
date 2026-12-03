#pragma once
// Generated from App1.pdb TPI stream - type_index=0x57779, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainSphereDecal;
}
namespace SP {
    class cTerrainSphereQuad;
}
namespace rw {
    namespace graphics {
        class IndexBuffer;
    }
}

namespace SP {
    class cTerrainSphereQuadDecal
    {
    public:
        SP::cTerrainSphereQuad * mQuad;  // 0x0
        SP::cTerrainSphereDecal * mDecal;  // 0x4
        rw::graphics::IndexBuffer * mIndexBuffer;  // 0x8
        cTerrainSphereQuadDecal(SP::cTerrainSphereQuad *, SP::cTerrainSphereDecal *);
        ~cTerrainSphereQuadDecal();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainSphereQuadDecal) == 0xc, "SP::cTerrainSphereQuadDecal size mismatch vs pre-release PDB");
}
