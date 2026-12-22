#pragma once
#include "SP/cRenderTargetRectID.h"
namespace SP { class cILayer; }
namespace SP { class cRenderStats; }
#include "SP/cILayer.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a3d3, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRenderTargetRectID;
}
namespace SP {
    class cViewer;
}

namespace SP {
    class cRectClearJob : public SP::cILayer, public EA::RefCountVTemplate_int_
    {
    public:
        cRectClearJob(const SP::cRectClearJob *);
        cRectClearJob();
        virtual ~cRectClearJob();
        void Init(const SP::cRenderTargetRectID *);
        void Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        virtual SP::cILayer * AsLayer();
    protected:
        SP::cViewer * mViewer;  // 0xc
        SP::cRenderTargetRectID mRectID;  // 0x10
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRectClearJob) == 0x18, "SP::cRectClearJob size mismatch vs pre-release PDB");
}
