#pragma once
namespace SP { class cIModelWorld; }
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cILayer.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
// Generated from App1.pdb TPI stream - type_index=0x89fa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMWDrawGroup : public SP::cILayer
    {
    public:
        cMWDrawGroup(const SP::cMWDrawGroup *);
        cMWDrawGroup(SP::cIModelWorld *, int);
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        int mRefCount;  // 0x4
        EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x8
        int mNumDrawSets;  // 0xc
        virtual ~cMWDrawGroup();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMWDrawGroup) == 0x10, "SP::cMWDrawGroup size mismatch vs pre-release PDB");
}
