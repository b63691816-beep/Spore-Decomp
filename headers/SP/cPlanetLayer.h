#pragma once
#include "SP/cViewer.h"
namespace SP { class cRenderStats; }
#include "SP/cILayer.h"
// Generated from App1.pdb TPI stream - type_index=0x23f5f, size=0x2ec
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cViewer;
}

namespace SP {
    class cPlanetLayer : public SP::cILayer
    {
    public:
        virtual int AddRef();
        virtual int Release();
        SP::cViewer mPlanetViewer;  // 0x4
        SP::cViewer mSolarViewer;  // 0x178
        void Init();
        void Shutdown();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        cPlanetLayer(const SP::cPlanetLayer *);
        cPlanetLayer();
        virtual ~cPlanetLayer();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlanetLayer) == 0x2ec, "SP::cPlanetLayer size mismatch vs pre-release PDB");
}
