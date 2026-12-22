#pragma once
#include "SP/cRenderTargetRectID.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cILayer.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xfd16, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRenderTargetRectID;
}

namespace SP {
    class cSPUIThumbnailJob : public SP::cILayer, public EA::RefCountVTemplate_int_
    {
    public:
        cSPUIThumbnailJob(const SP::cSPUIThumbnailJob *);
        cSPUIThumbnailJob(float, cSPUILayout *, SP::cRenderTargetRectID);
        cSPUIThumbnailJob(float, EA::UTFWin::IWindow *, SP::cRenderTargetRectID);
        virtual ~cSPUIThumbnailJob();
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
    private:
        float mfSize;  // 0xc
        EA::AutoRefCount_EA__UTFWin__IWindow_ mpWindow;  // 0x10
        EA::AutoRefCount_cSPUILayout_ mpLayout;  // 0x14
        SP::cRenderTargetRectID mRectId;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mpOrigParent;  // 0x20
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIThumbnailJob) == 0x24, "SP::cSPUIThumbnailJob size mismatch vs pre-release PDB");
}
