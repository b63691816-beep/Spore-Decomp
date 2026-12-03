#pragma once
#include "SP/cRenderTargetRectID.h"
namespace SP { class cILayer; }
namespace SP { class cRenderStats; }
#include "SP/cILayer.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x6a46, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRenderTargetRectID;
}
namespace SP {
    class cTerrainSphere;
}
namespace SP {
    class cViewer;
}

namespace SP {
    class cTerrainSphereImpostorJob : public SP::cILayer, public EA::RefCountVTemplate_int_
    {
    public:
        cTerrainSphereImpostorJob(const SP::cTerrainSphereImpostorJob *);
        cTerrainSphereImpostorJob();
        virtual ~cTerrainSphereImpostorJob();
        void Init(SP::cTerrainSphere *, unsigned int, unsigned int, const SP::cRenderTargetRectID *);
        void Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        virtual SP::cILayer * AsLayer();
    protected:
        SP::cTerrainSphere * mpSphere;  // 0xc
        unsigned int mType;  // 0x10
        unsigned int mFace;  // 0x14
        SP::cRenderTargetRectID mDestRectID;  // 0x18
        SP::cViewer * mViewer;  // 0x20
        bool8 mInitialized;  // 0x24
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainSphereImpostorJob) == 0x28, "SP::cTerrainSphereImpostorJob size mismatch vs pre-release PDB");
}
