#pragma once
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cILayer.h"
// Generated from App1.pdb TPI stream - type_index=0x18a14, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cForegroundDrawLayer : public SP::cILayer
    {
    public:
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        cForegroundDrawLayer(const SP::cForegroundDrawLayer *);
        cForegroundDrawLayer();
        virtual ~cForegroundDrawLayer();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cForegroundDrawLayer) == 0x4, "SP::cForegroundDrawLayer size mismatch vs pre-release PDB");
}
