#pragma once
#include "SP/cRectAllocator.h"
#include "SP/cRTTManager_cPageInfo.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "cSPVector2.h"
#include "SP/cRenderTargetRectID.h"
namespace EA { class RectT_int_; }
namespace SP { class cRenderTargetRectID; }
namespace SP { class cTextureInstance; }
namespace rw { namespace graphics { class Camera; }}
namespace rw { namespace graphics { class Raster; }}
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cIRTTManager.h"
#include "EA/RectT_int_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a381, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_.h"
namespace SP {
class cRTTManager : public SP::cIRTTManager, public EA::Messaging::IHandlerRC, public EA::RefCountVTemplate_int_
    {
    public:
        typedef SP::cRTTManager_cPageInfo cPageInfo;
        static const int clearDoneMessageSize;  // static const/member (value not captured)
        cRTTManager(const SP::cRTTManager *);
        cRTTManager();
        virtual ~cRTTManager();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual SP::cRenderTargetRectID AllocateRect(int, int, int, unsigned short, unsigned int, int);
        virtual bool8 ReleaseRect(SP::cRenderTargetRectID);
        virtual void SetupCamera(SP::cRenderTargetRectID, rw::graphics::Camera *, bool8);
        virtual void ResolveRTT(SP::cRenderTargetRectID);
        virtual rw::graphics::Raster * GetRTRaster(SP::cRenderTargetRectID);
        virtual SP::cTextureInstance * GetRTTexture(SP::cRenderTargetRectID);
        virtual bool8 GetRectTexels(SP::cRenderTargetRectID, EA::RectT_int_ *);
        virtual bool8 GetRectXYWH(SP::cRenderTargetRectID, int *, int *, int *, int *);
        virtual bool8 GetRectPageWH(SP::cRenderTargetRectID, int *, int *);
        virtual bool8 GetRectTextureCoords(SP::cRenderTargetRectID, cSPVector2 *, cSPVector2 *);
        virtual bool8 ExtractPixels(SP::cRenderTargetRectID, void *);
        virtual bool8 DumpAllRTTs();
        virtual bool8 DumpRTT(SP::cRenderTargetRectID, char *, unsigned int);
        virtual void ListRTTs();
        virtual void SetDebugName(SP::cRenderTargetRectID, const char *);
        virtual bool8 HandleMessage(unsigned int, void *);
        const char * GetDebugName(unsigned short);
        unsigned short GetNumTexturePages();
        unsigned short GetPageWidth(unsigned short);
        unsigned short GetPageHeight(unsigned short);
        unsigned short GetPageType(unsigned short);
        unsigned short GetPageNumAllocations(unsigned short);
        bool8 GetAllocated(unsigned short);
        void AddClearJob(const SP::cRenderTargetRectID *);
    protected:
        bool8 AllocateNewPage(unsigned int, int, int, int, SP::cRTTManager::cPageInfo *);
        bool8 FindFreePageOfSize(int, int, int, int *);
        bool8 mInitialized;  // 0x10
        int mDefaultResolution;  // 0x14
        eastl::vector_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_ mTexturePages;  // 0x18
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cRTTManager) == 0x28, "SP::cRTTManager size mismatch vs pre-release PDB");
}
