#pragma once
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cILayer.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xf7aa, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cClearBufferLayer : public SP::cILayer, public EA::RefCountTemplate_int_
    {
    public:
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        cClearBufferLayer(const SP::cClearBufferLayer *);
        cClearBufferLayer();
        virtual ~cClearBufferLayer();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cClearBufferLayer) == 0xc, "SP::cClearBufferLayer size mismatch vs pre-release PDB");
}
