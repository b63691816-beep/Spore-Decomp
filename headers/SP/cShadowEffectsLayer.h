#pragma once
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cILayer.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a92f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cILayer;
}

namespace SP {
    class cShadowEffectsLayer : public SP::cILayer, public EA::RefCountTemplate_int_
    {
    public:
        cShadowEffectsLayer(const SP::cShadowEffectsLayer *);
        cShadowEffectsLayer(SP::cILayer *);
        virtual ~cShadowEffectsLayer();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        void SetLayer(SP::cILayer *);
        virtual int AddRef();
        virtual int Release();
        SP::cILayer * mEffectsLayer;  // 0xc
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cShadowEffectsLayer) == 0x10, "SP::cShadowEffectsLayer size mismatch vs pre-release PDB");
}
