#pragma once
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cILayer.h"
// Generated from App1.pdb TPI stream - type_index=0x189d6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCellSkyboxDrawLayer : public SP::cILayer
    {
    public:
        virtual int AddRef();
        virtual int Release();
        virtual void Init();
        virtual void Shutdown();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        cCellSkyboxDrawLayer(const SP::cCellSkyboxDrawLayer *);
        cCellSkyboxDrawLayer();
        virtual ~cCellSkyboxDrawLayer();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCellSkyboxDrawLayer) == 0x4, "SP::cCellSkyboxDrawLayer size mismatch vs pre-release PDB");
}
