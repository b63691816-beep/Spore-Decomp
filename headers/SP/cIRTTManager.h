#pragma once
#include "SP/cRenderTargetRectID.h"
#include "cSPVector2.h"
namespace EA { class RectT_int_; }
namespace SP { class cTextureInstance; }
namespace rw { namespace graphics { class Camera; }}
namespace rw { namespace graphics { class Raster; }}
#include "EA/RectT_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xfd9e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIRTTManager
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum tFlags {
            kFlagClearRect = 1,
            kFlagWantSubRectScreenPool = 2,
            kFlagWantSubRect1KPool = 4,
            kFlagForceNewAllocate = 8,
        };
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual SP::cRenderTargetRectID AllocateRect(int, int, int, unsigned short, unsigned int, int) = 0;
        virtual bool8 ReleaseRect(SP::cRenderTargetRectID) = 0;
        virtual rw::graphics::Raster * GetRTRaster(SP::cRenderTargetRectID) = 0;
        virtual SP::cTextureInstance * GetRTTexture(SP::cRenderTargetRectID) = 0;
        virtual bool8 GetRectTexels(SP::cRenderTargetRectID, EA::RectT_int_ *) = 0;
        virtual bool8 GetRectXYWH(SP::cRenderTargetRectID, int *, int *, int *, int *) = 0;
        virtual bool8 GetRectPageWH(SP::cRenderTargetRectID, int *, int *) = 0;
        virtual bool8 GetRectTextureCoords(SP::cRenderTargetRectID, cSPVector2 *, cSPVector2 *) = 0;
        virtual bool8 ExtractPixels(SP::cRenderTargetRectID, void *) = 0;
        virtual void SetupCamera(SP::cRenderTargetRectID, rw::graphics::Camera *, bool8) = 0;
        virtual void ResolveRTT(SP::cRenderTargetRectID) = 0;
        virtual bool8 DumpAllRTTs() = 0;
        virtual bool8 DumpRTT(SP::cRenderTargetRectID, char *, unsigned int) = 0;
        virtual void ListRTTs() = 0;
        virtual void SetDebugName(SP::cRenderTargetRectID, const char *) = 0;
        cIRTTManager(const SP::cIRTTManager *);
        cIRTTManager();
    };

    static_assert(sizeof(cIRTTManager) == 0x4, "SP::cIRTTManager size mismatch vs pre-release PDB");
}
