#pragma once
#include "SP/cThumbnailManager_NestedTypes.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_.h"
#include "eastl/vector_SP__cRenderTargetRectID_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cThumbnailManager__cJobPostFilter__eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_.h"
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cShaderDataEditorShadows.h"
#include "SP/cILayer.h"
#include "cSPBoundingBox.h"
#include "cSPVector2.h"
namespace SP { class cILayer; }
#include "EA/Stopwatch.h"
#include "SP/cRenderTargetRectID.h"
namespace EA { namespace Messaging { class MessageBasicRC_2_; }}
namespace EA { namespace Messaging { class MessageBasicRC_3_; }}
namespace EA { namespace Messaging { class MessageBasicRC_4_; }}
namespace EA { namespace Messaging { class MessageBasicRC_6_; }}
namespace SP { class cCSAThumbnailInfo; }
namespace SP { class cEditorsThumbnailInfo; }
namespace SP { class cGameThumbnailInfo; }
namespace SP { class cIModelWorld; }
namespace SP { class cPaletteThumbnailInfo; }
namespace SP { class cRenderStats; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
namespace eastl { class vector_cSPBoundingBox_eastl__sp_vector_allocator_; }
namespace eastl { class vector_eastl__vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator____eastl__sp_vector_allocator_; }
namespace eastl { class vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__eastl__allocator___; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cIThumbnailManager.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/Messaging/MessageBasicRC_2_.h"
#include "EA/Messaging/MessageBasicRC_3_.h"
#include "EA/Messaging/MessageBasicRC_4_.h"
#include "EA/Messaging/MessageBasicRC_6_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/less_int_.h"
#include "eastl/pair_int_EA__AutoRefCount_SP__cMaterialInfo___.h"
#include "eastl/pair_int_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPBoundingBox_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator_.h"
#include "eastl/vector_eastl__pair_int_int__eastl__allocator_.h"
#include "eastl/vector_eastl__vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__a_95a19c40.h"
#include "eastl/vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl_3b55caa5.h"
#include "eastl/vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__ea_a554e908.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x4b2d7, size=0x2128
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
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
namespace rw {
    namespace graphics {
        class Raster;
    }
}

    #include "EA/AutoRefCount_SP__cThumbnailManager__cAmbOccJob_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cBESplatterJob_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cFilterChainJob_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cJobPostFilter_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cTimelineJob_.h"
namespace SP {
class cThumbnailManager : public SP::cIThumbnailManager, public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
    {
    public:
        enum tThumbType {
            kThumbPalette = 0,
            kThumbEditors = 1,
            kThumbCSA = 2,
            kThumbGame = 3,
        };
        typedef SP::cThumbnailManager_NestedTypes::cTimelineImage cTimelineImage;
        typedef SP::cThumbnailManager_NestedTypes::cPaletteJobInfo cPaletteJobInfo;
        typedef SP::cThumbnailManager_NestedTypes::cPaletteThumbnailJob cPaletteThumbnailJob;
        typedef SP::cThumbnailManager_NestedTypes::cJobPostFilter cJobPostFilter;
        typedef SP::cThumbnailManager_NestedTypes::cTimelineJob cTimelineJob;
        typedef SP::cThumbnailManager_NestedTypes::cGameThumbJobInfo cGameThumbJobInfo;
        typedef SP::cThumbnailManager_NestedTypes::cGameThumbnailJob cGameThumbnailJob;
        typedef SP::cThumbnailManager_NestedTypes::cFilterChainJob cFilterChainJob;
        typedef SP::cThumbnailManager_NestedTypes::cEditorJobInfo cEditorJobInfo;
        typedef SP::cThumbnailManager_NestedTypes::cEditorThumbnailJob cEditorThumbnailJob;
        typedef SP::cThumbnailManager_NestedTypes::cCSAJobInfo cCSAJobInfo;
        typedef SP::cThumbnailManager_NestedTypes::cCSAThumbnailJob cCSAThumbnailJob;
        typedef SP::cThumbnailManager_NestedTypes::cBESplatterJob cBESplatterJob;
        typedef SP::cThumbnailManager_NestedTypes::cAmbOccJob cAmbOccJob;
        static const int renderJobMessage;  // static const/member (value not captured)
        static const int thumbMessageSize;  // static const/member (value not captured)
        static const int splatterMessageSize;  // static const/member (value not captured)
        static const int ambOccMessageSize;  // static const/member (value not captured)
        static const int dilateStartMessageSize;  // static const/member (value not captured)
        static const int dilateDoneMessageSize;  // static const/member (value not captured)
        static const int postProcessDoneMessageSize;  // static const/member (value not captured)
        static const int cityPadMessageSize;  // static const/member (value not captured)
        static const int cityPadShadowMessageSize;  // static const/member (value not captured)
        static const int cityPadFilterMessageSize;  // static const/member (value not captured)
        static const int splatMessageSize;  // static const/member (value not captured)
        static const int watermarkMessageSize;  // static const/member (value not captured)
        static const int timelineMessageSize;  // static const/member (value not captured)
        static const int kNumAOSamples;  // static const/member (value not captured)
        static const int kNumTimelineCircles;  // static const/member (value not captured)
        cThumbnailManager(const SP::cThumbnailManager *);
        cThumbnailManager();
        virtual ~cThumbnailManager();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void FrameBoundingBoxPalette(const cSPBoundingBox *, SP::cViewer *, unsigned int, float);
        virtual void FrameBBoxes(eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ *, SP::cViewer *, unsigned int, const cSPVector3 *, const float, const float);
        virtual void DownsampleGIF(SP::cViewer *, const SP::cRenderTargetRectID *, const SP::cRenderTargetRectID *);
        virtual void GetThumbRectID(SP::cRenderTargetRectID *);
        virtual void CapturePaletteThumbnail(SP::cIModelWorld *, SP::cPaletteThumbnailInfo *);
        virtual void CaptureEditorsThumbnail(SP::cIModelWorld *, SP::cEditorsThumbnailInfo *);
        virtual void CaptureCSAPhotos(SP::cIModelWorld *, SP::cIModelWorld *, SP::cCSAThumbnailInfo *);
        virtual void CaptureGameThumbnail(SP::cIModelWorld *, SP::cGameThumbnailInfo *);
        virtual void CaptureBESplatter(unsigned int, const SP::cRenderTargetRectID *, const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, const eastl::vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_ *, const eastl::vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__eastl__allocator___ *, const eastl::vector_eastl__vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator____eastl__sp_vector_allocator_ *, const eastl::vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__eastl__allocator___ *, unsigned int, bool8, int, int, const SP::cRenderTargetRectID *, const SP::cRenderTargetRectID *);
        virtual void GatherAOPasses(unsigned int, unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        virtual bool8 CaptureAO(const SP::cRenderTargetRectID *, SP::cIModelWorld *, const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, unsigned int, unsigned int, bool8);
        virtual bool8 CaptureAOCE(unsigned int, unsigned int, const cSPBoundingBox *, unsigned int, unsigned int, int);
        virtual void GenerateTimelineImages(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
        virtual void FrameBoundingBoxThumbnail(const cSPBoundingBox *, SP::cViewer *, unsigned int, const float);
        virtual void DownSampleRT(const SP::cRenderTargetRectID *, const SP::cRenderTargetRectID *);
        virtual void TerrainBlurFilterDraw(const SP::cRenderTargetRectID *, const SP::cRenderTargetRectID *, const SP::cRenderTargetRectID *);
        void GetZoomForModel(const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, cSPVector3 *, float *);
        void GetZoomForModel(SP::cIModelWorld *, cSPVector3 *, float *);
        void InitLargeBufferTexture();
        void RecycleLargeBufferTexture();
        void InitCityPadFilterRaster();
        void InitCityPadRaster();
        void SetupThumbnailRTTs(unsigned int);
        void TerrainBlurFilterInit();
        void TerrainBlurFilterShutdown();
        bool8 FrameTry(eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ *, SP::cViewer *, const cSPVector3 *, const cSPVector3 *, const float *);
    protected:
        void InitPostProcessEffect(unsigned int, SP::cThumbnailManager::cFilterChainJob *, bool8, bool8);
        void ThumbnailDone(EA::Messaging::MessageBasicRC_3_ *);
        void SplatterDone(EA::Messaging::MessageBasicRC_4_ *);
        void AmbOccDone(EA::Messaging::MessageBasicRC_6_ *);
        void DilateStart(EA::Messaging::MessageBasicRC_4_ *);
        void DilateStartNL(EA::Messaging::MessageBasicRC_4_ *);
        void DilateDone(EA::Messaging::MessageBasicRC_2_ *);
        void TimelineJobDone();
        void DilateWithoutAO();
        void DilateWithoutAODone(EA::Messaging::MessageBasicRC_2_ *);
        rw::graphics::Raster * mThumbRaster;  // 0x10
        SP::cRenderTargetRectID mThumbRectID;  // 0x14
        SP::cRenderTargetRectID mBlurThumbRectID1;  // 0x1c
        SP::cRenderTargetRectID mBlurThumbRectID2;  // 0x24
        SP::cRenderTargetRectID mTempThumbnailBuffer;  // 0x2c
        SP::cRenderTargetRectID mCSALargeRectID;  // 0x34
        SP::cRenderTargetRectID mCSASmallRectID;  // 0x3c
        SP::cRenderTargetRectID mCSAAntiAliasRectID;  // 0x44
        SP::cRenderTargetRectID mTimelineRectID[3];  // 0x4c  (was [24] in PDB dump: dim was bytes, sizeof(SP::cRenderTargetRectID)=8)
        EA::AutoRefCount_SP__cTextureInstance_ mTimelineCellBg;  // 0x64
        EA::AutoRefCount_SP__cTextureInstance_ mTimelineCreatureBg;  // 0x68
        EA::AutoRefCount_SP__cTextureInstance_ mTimelineTribeBg;  // 0x6c
        EA::AutoRefCount_SP__cTextureInstance_ mTimelineCivBg;  // 0x70
        EA::AutoRefCount_SP__cTextureInstance_ mTimelineSpaceBg;  // 0x74
        SP::cViewer * mSplatterViewer;  // 0x78
        SP::cViewer * mBakeInfoSplatterViewer;  // 0x7c
        SP::cViewer * mNMapSpecSplatterViewer;  // 0x80
        SP::cViewer * mDilateViewer;  // 0x84
        SP::cViewer * mAmbOccShadowViewers[1024];  // 0x88  (was [4096] in PDB dump: dim was bytes, sizeof(SP::cViewer *)=4)
        SP::cViewer * mAmbOccSplatterViewer;  // 0x1088
        SP::cViewer * mAmbOccGatherViewer;  // 0x108c
        rw::graphics::Raster * mLargeBufferTexture;  // 0x1090
        SP::cRenderTargetRectID mLargeBufferTextureRectID;  // 0x1094
        rw::graphics::Raster * mWatermarkRaster;  // 0x109c
        rw::graphics::Raster * mScreenshotRaster;  // 0x10a0
        SP::cRenderTargetRectID mWatermarkRectID;  // 0x10a4
        SP::cRenderTargetRectID mScreenshotRectID;  // 0x10ac
        SP::cIRTTManager * mRTTMgr;  // 0x10b4
        unsigned int mTempCamCtrlr;  // 0x10b8
        bool8 mMultiplyDiffuseWithAO;  // 0x10bc
        bool8 mBakeLscm;  // 0x10bd
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mShadowLightEffect;  // 0x10c0
        EA::AutoRefCount_SP__cIModelWorld_ mAOModelWorld;  // 0x10c4
        EA::AutoRefCount_SP__cMWModel_ mSkinModel;  // 0x10c8
        int mSplatInProgress;  // 0x10cc
        bool8 mCurrentlyCapturingAO;  // 0x10d0
        bool8 mTerrainFilterInitialized;  // 0x10d1
        EA::AutoRefCount_SP__cThumbnailManager__cJobPostFilter_ mTerrainDownSampleFilter;  // 0x10d4
        EA::AutoRefCount_SP__cThumbnailManager__cJobPostFilter_ mTerrainBlurFilter1;  // 0x10d8
        EA::AutoRefCount_SP__cThumbnailManager__cJobPostFilter_ mTerrainBlurFilter2;  // 0x10dc
        SP::cViewer * mTerrainBlurFilterViewer;  // 0x10e0
        SP::cRenderTargetRectID mAOGatherRectID;  // 0x10e4
        EA::AutoRefCount_SP__cThumbnailManager__cFilterChainJob_ mAOPostProcessLayer;  // 0x10ec
        EA::AutoRefCount_SP__cThumbnailManager__cAmbOccJob_ mAmbOccRenderJob[1024];  // 0x10f0  (was [4096] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cThumbnailManager__cAmbOccJob_)=4)
        EA::AutoRefCount_SP__cThumbnailManager__cBESplatterJob_ mDiffuseSplatterJob;  // 0x20f0
        EA::AutoRefCount_SP__cThumbnailManager__cBESplatterJob_ mBakeInfoSplatterJob;  // 0x20f4
        EA::AutoRefCount_SP__cThumbnailManager__cBESplatterJob_ mNMapSpecSplatterJob;  // 0x20f8
        int mAmbOccTextureCount;  // 0x20fc
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineJob_ mTimelineJobs[12];  // 0x2100
        EA::Stopwatch mAOTimer;  // 0x2110
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cThumbnailManager) == 0x2128, "SP::cThumbnailManager size mismatch vs pre-release PDB");
}
