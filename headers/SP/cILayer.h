#pragma once
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "EA/COM/IRefCount.h"
// Generated from App1.pdb TPI stream - type_index=0x6471, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cILayer : public EA::COM::IRefCount
    {
    public:
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *) = 0;
        cILayer(const SP::cILayer *);
        cILayer();
        virtual ~cILayer();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cILayer) == 0x4, "SP::cILayer size mismatch vs pre-release PDB");
}
