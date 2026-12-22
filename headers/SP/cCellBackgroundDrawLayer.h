#pragma once
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cILayer.h"
// Generated from App1.pdb TPI stream - type_index=0x189ed, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCellBackgroundDrawLayer : public SP::cILayer
    {
    public:
        virtual int AddRef();
        virtual int Release();
        virtual void Init();
        virtual void Shutdown();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        cCellBackgroundDrawLayer(const SP::cCellBackgroundDrawLayer *);
        cCellBackgroundDrawLayer();
        virtual ~cCellBackgroundDrawLayer();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCellBackgroundDrawLayer) == 0x4, "SP::cCellBackgroundDrawLayer size mismatch vs pre-release PDB");
}
