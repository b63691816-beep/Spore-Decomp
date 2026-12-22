#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cILayer.h"
namespace SP { class cILayer; }
namespace SP { class cRenderStats; }
#include "SP/cRenderTargetRectID.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x45600, size=0x94
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIGraphicsSystem;
}
namespace SP {
    class cIRTTManager;
}
namespace SP {
    class cRenderTargetRectID;
}
namespace SP {
    class cViewer;
}
class cSPVector3;
namespace rw {
    namespace graphics {
        class Raster;
    }
}

    #include "SP/cRTTCapture_cSceneViewParams.h"
    #include "eastl/vector_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_.h"
namespace SP {
class cRTTCapture : public EA::RefCountVTemplate_int_, public EA::Messaging::IHandlerRC
    {
    public:
        class cSnapshotJob : public SP::cILayer, public EA::RefCountVTemplate_int_
        {
        public:
            cSnapshotJob(const SP::cRTTCapture::cSnapshotJob *);
            cSnapshotJob();
            virtual ~cSnapshotJob();
            void Init(const SP::cRenderTargetRectID *, SP::cILayer *, SP::cILayer *, SP::cILayer *, bool8, bool8, unsigned int);
            void Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
            virtual SP::cILayer * AsLayer();
            EA::AutoRefCount_SP__cILayer_ mLayer1;  // 0xc
            EA::AutoRefCount_SP__cILayer_ mLayer2;  // 0x10
            EA::AutoRefCount_SP__cILayer_ mLayer3;  // 0x14
            bool8 mCapturingImpostor;  // 0x18
            SP::cViewer * mViewer;  // 0x1c
            SP::cRenderTargetRectID mRectID;  // 0x20
            bool8 mRenderTiled;  // 0x28
            unsigned int mNumTiles;  // 0x2c
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        typedef SP::cRTTCapture_cSceneViewParams cSceneViewParams;
        class cCubemapJob : public SP::cILayer, public EA::RefCountVTemplate_int_
        {
        public:
            cCubemapJob(const SP::cRTTCapture::cCubemapJob *);
            cCubemapJob();
            virtual ~cCubemapJob();
            void Init(const unsigned int, SP::cViewer *, const SP::cRenderTargetRectID *, SP::cILayer *, bool8);
            void Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
            virtual SP::cILayer * AsLayer();
            EA::AutoRefCount_SP__cILayer_ mLayer;  // 0xc
            SP::cViewer * mViewer;  // 0x10
            SP::cRenderTargetRectID mRectID;  // 0x14
            bool8 mDump;  // 0x1c
            unsigned int mIndex;  // 0x20
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        enum __unnamed {
            kScreenShotMessageSize = 7,
        };
        cRTTCapture(const SP::cRTTCapture *);
        cRTTCapture();
        virtual ~cRTTCapture();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        bool8 TakeSnapshot(bool8, const char *, unsigned int, int, unsigned int, bool8);
        bool8 TakeSnapshot();
        bool8 TakeScreenShot(rw::graphics::Raster * *, bool8, const char *, unsigned int, int, unsigned int);
        void TakeCubeSnapshot(unsigned int, const cSPVector3 *, bool8, unsigned int, bool8, bool8, bool8, const char *, bool8, cSPVector3 *, bool8, bool8);
        void TakeSceneViews(rw::graphics::Raster * *, unsigned int, cSPVector3, float, unsigned int, bool8, bool8, char *, int);
        void TakeImpostorMaps(rw::graphics::Raster * *, rw::graphics::Raster * *, rw::graphics::Raster * *, unsigned int, cSPVector3, float, unsigned int, bool8, bool8, char *, char *, char *);
        void AssimilateCubemap(unsigned int);
    protected:
        SP::cRenderTargetRectID mCubemapFaceRectID;  // 0xc
        SP::cViewer * mCubeViewers[6];  // 0x14  (was [24] in PDB dump: dim was bytes, sizeof(SP::cViewer *)=4)
        SP::cViewer * mImpostorViewers[6];  // 0x2c  (was [24] in PDB dump: dim was bytes, sizeof(SP::cViewer *)=4)
        cSPVector3 mSunDirVal;  // 0x44
        unsigned int mCurrentCubemapRes;  // 0x50
        bool8 mOutCoeffs;  // 0x54
        char * mCoeffFilename;  // 0x58
        bool8 mBrightenDir;  // 0x5c
        bool8 mGenerateSH;  // 0x5d
        unsigned int mCubeCaptureMessage;  // 0x60
        SP::cViewer * mSnapshotViewer;  // 0x64
        bool8 mJobInProgress;  // 0x68
        SP::cIRTTManager * mRTTMgr;  // 0x6c
        SP::cIGraphicsSystem * mGraphicsSystem;  // 0x70
        SP::cRenderTargetRectID mTempSnapRectID;  // 0x74
        rw::graphics::Raster * mTempSnapRaster;  // 0x7c
        rw::graphics::Raster * mTempSnapZRaster;  // 0x80
        eastl::vector_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_ mSceneViewJobs;  // 0x84
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cRTTCapture) == 0x94, "SP::cRTTCapture size mismatch vs pre-release PDB");
}
