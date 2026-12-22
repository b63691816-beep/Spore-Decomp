#pragma once
namespace SP { class cEmpire; }
namespace SP { class cRenderStats; }
#include "SP/cILayer.h"
// Generated from App1.pdb TPI stream - type_index=0x23add, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cViewer;
}

namespace SP {
    class cEmpireLayer : public SP::cILayer
    {
    public:
        cEmpireLayer(const SP::cEmpireLayer *);
        cEmpireLayer();
        virtual ~cEmpireLayer();
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        bool8 ShouldDrawEmpire(SP::cEmpire *);
        void Init();
        void Shutdown();
    private:
        void DrawEmpire(SP::cEmpire *);
        SP::cViewer * mpViewer;  // 0x4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEmpireLayer) == 0x8, "SP::cEmpireLayer size mismatch vs pre-release PDB");
}
