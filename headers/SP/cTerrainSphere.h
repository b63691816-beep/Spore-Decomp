#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "SP/cTerrainSphere_cRelevel.h"
#include "SP/cTerrainSphere_cLevelOp.h"
#include "EA/Swarm/tBufferFormat.h"
#include "SP/tTerrainLevelType.h"
#include "EA/Swarm/cTransform.h"
#include "cSPVector2.h"
#include "cSPQuaternion.h"
#include "EA/Swarm/cIRenderer.h"
namespace rw { namespace graphics { class IndexBuffer; }}
#include "EA/Swarm/tDecalType.h"
#include "SP/tCubeMapFace.h"
#include "SP/tGenerateState.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cViewer.h"
#include "SP/cRenderTargetRectID.h"
#include "SP/cShaderDataTerrainLighting.h"
#include "SP/cShaderDataTerrainPixelState.h"
#include "SP/cShaderDataTerrainState.h"
#include "SP/cTerrainGenerationSteps.h"
#include "SP/cTerrainSphereConfig.h"
#include "SP/tTerrainGameMode.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { class RectT_float_; }
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace Swarm { class cDecal; }}
namespace EA { namespace Swarm { class cTransform; }}
namespace SP { class cIMeshBuilder; }
namespace SP { class cIRenderer; }
namespace SP { class cITerrainSphere; }
namespace SP { class cMWModel; }
namespace SP { class cPropertyList; }
namespace SP { class cRenderStats; }
namespace SP { class cTerrainDecalSegListInfo; }
namespace SP { class cTerrainDistributeInfo; }
namespace SP { class cTerrainMapSet; }
namespace SP { class cTerrainSphereDecal; }
namespace SP { class cTerrainSphereLightingRegion; }
namespace SP { class cTextureInstance; }
namespace SP { class cWeatherManager; }
namespace eastl { class vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_; }
namespace rw { namespace graphics { class VertexBuffer; }}
namespace rw { namespace graphics { class VertexDescriptor; }}
#include "EA/Messaging/IHandlerRC.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Swarm/cIDecalManager.h"
#include "SP/cILayer.h"
#include "SP/cITerrainSphere.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cJob_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cTerrainDistributeInfo_.h"
#include "EA/AutoRefCount_SP__cTerrainMapSet_.h"
#include "EA/AutoRefCount_SP__cTerrainSphereImpostorJob_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/AutoRefCount_SP__cWeatherManager_.h"
#include "EA/RectT_float_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cQuadContainer_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPTransform_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x51a9, size=0x848
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class ImpostorGenerationSteps;
}
namespace SP {
    class TerrainBackgroundGenerationSteps;
}
namespace SP {
    class TerrainForegroundGenerationSteps;
}
namespace SP {
    class cRenderTargetRectID;
}
namespace SP {
    class cShaderDataTerrainLighting;
}
namespace SP {
    class cShaderDataTerrainPixelState;
}
namespace SP {
    class cShaderDataTerrainState;
}
namespace SP {
    class cTerrainGenerationSteps;
}
namespace SP {
    class cTerrainSphereConfig;
}
namespace SP {
    class cTerrainSphereQuad;
}
namespace SP {
    class cTerrainStateMgr;
}
namespace SP {
    class cViewer;
}
namespace SP {
    enum tTerrainGameMode;
}
class cSPTransform;
class cSPVector4;
namespace rw {
    namespace graphics {
        class Raster;
    }
}

    #include "eastl/vector_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_.h"
namespace SP {
class cTerrainSphere : public SP::cITerrainSphere, public SP::cILayer, public EA::Swarm::cIDecalManager, public EA::Messaging::IHandlerRC, public EA::ResourceMan::Resource
    {
    public:
        class tFeatureParms
        {
        public:
            EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpEffect;  // 0x0
            eastl::basic_string_char_eastl__allocator_ mActiveEffectName;  // 0x4
            int mEffectSlot;  // 0x14
            EA::Swarm::cTransform mTransform;  // 0x18
            tFeatureParms(const SP::cTerrainSphere::tFeatureParms *);
            tFeatureParms();
            ~tFeatureParms();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class cVBInfo
        {
        public:
            rw::graphics::VertexBuffer * mSkirtVB;  // 0x0
            rw::graphics::VertexBuffer * mMainVB;  // 0x4
        };
        typedef SP::cTerrainSphere_cRelevel cRelevel;
        typedef SP::cTerrainSphere_cLevelOp cLevelOp;
        class cIBInfo
        {
        public:
            rw::graphics::IndexBuffer * mSkirtIB;  // 0x0
            rw::graphics::IndexBuffer * mMainIB;  // 0x4
        };
        class tLODInfo
        {
        public:
            unsigned int mVertDim;  // 0x0
            unsigned int mNumVertices;  // 0x4
            unsigned int mNumPrims;  // 0x8
            unsigned int mNumIndices;  // 0xc
            unsigned int mElementDim;  // 0x10
            bool8 mHasSkirt;  // 0x14
            unsigned int mEffectiveMapRes;  // 0x18
            int mParitionMip;  // 0x1c
            SP::cTerrainSphere::cVBInfo * mVBInfo;  // 0x20
            SP::cTerrainSphere::cIBInfo * mIBInfo;  // 0x24
        };
        enum __unnamed {
            kConfig2048 = 0,
            kConfig1024 = 1,
            kConfig512 = 2,
            kConfig256 = 3,
            kConfigExposed = 4,
            kConfigGonzago = 5,
        };
        cTerrainSphere(const SP::cTerrainSphere *);
        cTerrainSphere();
        virtual ~cTerrainSphere();
        bool8 Init();
        bool8 Init(const SP::cTerrainSphereConfig *, bool8);
        virtual bool8 IsInitialized();
        virtual bool8 Shutdown();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual SP::cPropertyList * GetDefinition();
        virtual SP::cTerrainMapSet * GetMapSet();
        virtual SP::cTerrainStateMgr * GetStateMgr();
        virtual SP::cWeatherManager * GetWeatherMgr();
        virtual unsigned int GetScriptSeed();
        virtual bool8 IsGenerated();
        virtual SP::tGenerateState GetGenerateState();
        virtual bool8 CallOnGenerated(void (__near_c *)(SP::cITerrainSphere *, void *), void *);
        virtual void CancelGeneration();
        virtual void ClearDirty(bool8);
        virtual void Dirty(unsigned char);
        virtual bool8 IsDirty(unsigned char);
        virtual bool8 IsAllWorkDone();
        virtual void SetGameMode(SP::tTerrainGameMode);
        virtual SP::tTerrainGameMode GetGameMode();
        virtual void SetTerrainDistributeInfo(SP::cTerrainDistributeInfo *);
        virtual SP::cTerrainDistributeInfo * GetTerrainDistributeInfo();
        virtual void AddModelFootprint(const cSPTransform *, SP::cPropertyList *);
        virtual void RemoveModelFootprint(const cSPVector3 *);
        virtual void ClearModelFootprints();
        virtual void AddPlayerModification(const EA::Swarm::cTransform *, uint64);
        virtual void ClearPlayerModifications();
        virtual void SetPlayerColorIDs(unsigned int, unsigned int, unsigned int);
        virtual void GetPlayerColorIDs(unsigned int *, unsigned int *, unsigned int *);
        virtual void GetPlayerColors(unsigned int, unsigned int, unsigned int, cSPVector3 *, cSPVector3 *, cSPVector3 *);
        virtual void SaveModifications(bool8);
        virtual void ResetModifications();
        virtual void AddToRenderer(SP::cIRenderer *);
        virtual void RemoveFromRenderer(SP::cIRenderer *);
        virtual void SetPlanetVisible(bool8);
        virtual void UpdatePostCamera(SP::cViewer *, unsigned int);
        virtual void AddToEffectsSystem();
        virtual void RemoveFromEffectsSystem();
        virtual void AddModelsAndEffects();
        virtual void RemoveModelsAndEffects();
        virtual int GetModels(SP::cMWModel * * *);
        virtual int GetModelsInfo(const EA::ResourceMan::Key * *, const cSPTransform * *);
        virtual int AddDecalSegList(SP::cTerrainDecalSegListInfo *);
        virtual void RemoveDecalSegList(void *);
        virtual void RemoveDecalSegList(int);
        virtual SP::cTerrainDecalSegListInfo * GetDecalSegList(int);
        virtual int GetMaxDecalSegListID();
        virtual const cSPVector4 * GetBaseColor();
        virtual const cSPVector4 * GetMaxBaseColor();
        virtual void SetLODScale(float);
        virtual bool8 AllTexturesReady();
        virtual bool8 GetAllowUnderwaterTerrainModels();
        virtual void SetAllowUnderwaterTerrainModels(bool8);
        virtual void AddUnderwaterModelWorld(unsigned int);
        virtual void RemoveUnderwaterModelWorld(unsigned int);
        virtual void ClearUnderwaterModelWorlds();
        virtual cSPVector4 * GetTrampData();
        virtual unsigned int GetNumTrampData();
        virtual void ClearTrampData();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        virtual int AddDecal(SP::cTextureInstance *, const cSPTransform *, float, float, bool8, int);
        virtual EA::Swarm::cDecal * AddDecal(EA::Swarm::tDecalType, const EA::Swarm::cIRenderer::cDrawInfo *, const EA::Swarm::cTransform *, float);
        virtual void DecalUpdated(EA::Swarm::cDecal *);
        virtual void RemoveDecal(int);
        virtual void RemoveDecal(EA::Swarm::cDecal *);
        virtual void Update();
        virtual const char * GetStatsString();
        virtual bool8 HandleMessage(unsigned int, void *);
        SP::cTerrainSphereConfig * GetConfigPtr();
        void SetDefinition(SP::cPropertyList *);
        void SetStateMgr(SP::cTerrainStateMgr *);
        void SetWeatherMgr(SP::cWeatherManager *);
        void AddRoadRibbon(SP::cTerrainDecalSegListInfo *);
        void RebuildRoadRibbons();
        cSPVector3 PickTerrain(const cSPVector3 *, const cSPVector3 *, bool8);
        bool8 IsPositionBelowSurface(const cSPVector3 *);
        float GetHeightAtHighestLOD(const cSPVector3 *);
        cSPVector3 GetNormalAt(const cSPVector3 *);
        float GetBiomeValueAtClosestCube(const cSPVector3 *);
        cSPQuaternion BuildSurfaceOrientation(const cSPVector3 *, const cSPVector3 *);
        cSPQuaternion BuildSurfaceOrientation(const cSPVector3 *, const cSPQuaternion *);
        cSPQuaternion BuildSurfaceOrientation(const cSPVector3 *);
        cSPQuaternion BuildPitchedSurfaceOrientation(const cSPVector3 *, const cSPQuaternion *, float);
        cSPQuaternion BuildSurfaceNormalOrientation(const cSPVector3 *, const cSPQuaternion *, float);
        cSPVector3 DirectionToSurfacePosition(const cSPVector3 *);
        cSPVector4 GetCamPosSphereSpace();
        cSPVector4 GetLookAtSphereSpace();
        cSPVector4 GetLightDirSphereSpace();
        void LoadAllTexturesNow();
        void UpdateQuadsPostCamera(SP::cViewer *);
        void GenerateFromDefinition(unsigned int *, float *, bool8, bool8, float);
        void UpdateEffectSurfaces();
        float GetWaterHeight();
        void DoDeferredUpdate();
        void ForceDeferredUpdate();
        bool8 Read(EA::IO::IStream *, void *);
        bool8 Write(EA::IO::IStream *, void *);
        static void StaticInit();
        static void StaticShutdown();
        static void GetConfig(SP::cTerrainSphereConfig *);
        void InitializeVBInfoArray();
        void InitializeStaticRTTTextures(const SP::cTerrainSphereConfig *);
        cSPVector4 GetWaterColor();
        void SetScriptSeed(unsigned int);
        void UpdateScatterTexture(const SP::cViewer *, rw::graphics::Raster *, const cSPVector3 *, SP::cRenderStats *);
        void UpdateScatterTexture(int, rw::graphics::Raster *, const cSPVector3 *, SP::cRenderStats *);
        void GrowHeightUpdateBBox(int, const EA::RectT_float_ *);
        void ClearHeightUpdateBBox(int);
        void FillHeightUpdateBBox(int);
        void GenerateImpostor(unsigned int);
        int AddLightingRegion(const cSPTransform *);
        void RemoveLightingRegion(int);
        void DumpLighting();
        int AddPointLight(const cSPVector3 *, const cSPVector3 *, const float);
        void RemovePointLight(unsigned int);
        void SetPointLightPosition(unsigned int, const cSPVector3 *);
        void SetPointLightColor(unsigned int, const cSPVector3 *);
        void SetPointLightRadius(unsigned int, const float);
        void SetCloudType();
        void ResetWaterLevel();
        void RunModelBrushes(unsigned int *, float *);
        void RunPlayerBrushes();
        void ClearGenerate();
        void RequestPaintDecalsFromModels(eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ *);
        void AddPaintDecalsFromModels();
        void FinishGeneration();
        void CheckRelevel(int, const EA::RectT_float_ *);
        void Relevel();
        rw::graphics::Raster * GetNormalRaster(int);
        rw::graphics::Raster * GetHeightRaster(int);
        rw::graphics::Raster * GetControlRaster(int);
        rw::graphics::Raster * GetAboveRaster(int);
        rw::graphics::Raster * RefractionMap();
        rw::graphics::VertexBuffer * GetDummyVB();
        rw::graphics::VertexDescriptor * GetDynamicVertexDeclaration();
        void FillSynthesizeRTTBBox();
        void ClearStaticDecals();
        void DumpMaps();
        void DumpScores();
        static unsigned int GetGenerationCount();
        static SP::cTerrainSphere * GetInstance();
    protected:
        void CreateTerrainMapSet();
        bool8 Generate();
        void GenerateImpostorMesh(SP::cIMeshBuilder *, wchar_t *, float, bool8);
        void GenerateImpostorFace(int, int);
        void GenerateImpostorUpdate(int, int);
        void UpdateBBoxForStaticDecals();
        void RenderColorMap(SP::cRenderStats *, unsigned int);
        void RenderLand(SP::cRenderStats *, unsigned int);
        void RenderWater(SP::cRenderStats *, unsigned int);
        void RenderDecals(SP::cRenderStats *, unsigned int);
        void RenderRibbons(SP::cRenderStats *, unsigned int);
        void RenderAtmosphere(SP::cRenderStats *, unsigned int);
        void DrawLayerBackgroundUpdate(const SP::cViewer * *, SP::cRenderStats *, unsigned int);
        void DrawLayerRTT(const SP::cViewer * *, SP::cRenderStats *, unsigned int);
        void DrawLayerTerrain(const SP::cViewer * *, SP::cRenderStats *, unsigned int);
        void UpdateNormalRaster(int, const EA::RectT_float_ *);
        void UpdateHeightRaster(int, const EA::RectT_float_ *);
        void UpdateAboveRaster(int, const EA::RectT_float_ *, bool8);
        void UpdateControlRaster(int, const EA::RectT_float_ *);
        void UpdateControlMapAndRasterExecute(const EA::RectT_float_ *);
        void UpdateColorMap(int, SP::cRenderStats *);
        void UpdateControlMapParams();
        void GrowDecalFaceUpdateBBox(int, EA::RectT_float_);
        EA::RectT_float_ GetDecalFaceUpdateBBox(int);
        void ClearDecalFaceUpdateBBox(int);
        SP::cTerrainSphereDecal * GetDecal(int);
        int AllocateDecalSegListId();
        void ReleaseDecalSegListId(int);
        SP::cShaderDataTerrainState * GetShaderData();
        void RefreshShaderData();
        void RefreshLightingData();
        void UpdateLightingRegions(SP::cRenderStats *);
        void RenderLightingRegion(SP::cTerrainSphereLightingRegion *, SP::cRenderStats *);
        int AllocateDecalId(int);
        void ReleaseDecalId(int);
        void GenerateTextures();
        void CreateTextures(SP::tCubeMapFace);
        void UpdateRotationalVariables(SP::cViewer *);
        void RefractionMapRender(const SP::cViewer *, SP::cRenderStats *);
        RwRGBARealTag RefractionMapGetClearColor();
        void ClearModels();
        void SetModels();
        void PinModelsToTerrain();
        void RequestModelFootprint(SP::cPropertyList *, eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ *);
        void ApplyModelFootprint(const cSPTransform *, SP::cPropertyList *, EA::RectT_float_ *);
        void ApplyStamp(const cSPTransform *, float, SP::cTextureInstance *);
        void ApplyLevel(const cSPTransform *, float, SP::cTextureInstance *, const cSPVector2 *, bool8, EA::RectT_float_ *);
        bool8 CheckQuadLOD(SP::cTerrainSphereQuad *, const cSPVector3 *, float *);
        void SwapDirty();
        const EA::RectT_float_ * GetHeightUpdateBBoxArray(int);
        void SetHeightUpdateBBoxArray(const EA::RectT_float_ *, int);
        SP::cTerrainSphereConfig mConfig;  // 0x24
        EA::AutoRefCount_SP__cPropertyList_ mDefinition;  // 0x30
        EA::AutoRefCount_SP__cTerrainMapSet_ mpTerrainMapSet;  // 0x34
        SP::TerrainBackgroundGenerationSteps * mpBackgroundSteps;  // 0x38
        SP::TerrainForegroundGenerationSteps * mpForegroundSteps;  // 0x3c
        SP::ImpostorGenerationSteps * mpImpostorSteps;  // 0x40
        SP::cTerrainGenerationSteps mGenerateTerrainBackground;  // 0x44
        SP::cTerrainGenerationSteps mGenerateTerrainForeground;  // 0x50
        SP::cTerrainGenerationSteps mGenerateImpostor;  // 0x5c
        SP::cTerrainGenerationSteps * mpGenerate;  // 0x68
        void (__near_c *mGenerateCallback)(SP::cITerrainSphere *, void *);  // 0x6c
        void * mGenerateCallbackData;  // 0x70
        bool8 mBackgroundGenerateSingleStep;  // 0x74
        float mBackgroundGenerateTimeLimit;  // 0x78
        bool8 mCameraBelowWater;  // 0x7c
        bool8 mEffectSurfacesNeedUpdate;  // 0x7d
        unsigned int mRenderFrame;  // 0x80
        SP::cTerrainSphereQuad * mRootFaceQuads[6];  // 0x84  (was [24] in PDB dump: dim was bytes, sizeof(SP::cTerrainSphereQuad *)=4)
        SP::cTerrainSphereQuad * mRootAtmoQuads[6];  // 0x9c  (was [24] in PDB dump: dim was bytes, sizeof(SP::cTerrainSphereQuad *)=4)
        EA::AutoRefCount_SP__cTextureInstance_ mNormalTextures[6];  // 0xb4  (was [24] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cTextureInstance_)=4)
        EA::AutoRefCount_SP__cTextureInstance_ mHeightTextures[6];  // 0xcc  (was [24] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cTextureInstance_)=4)
        EA::AutoRefCount_SP__cTextureInstance_ mControlTextures[6];  // 0xe4  (was [24] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cTextureInstance_)=4)
        eastl::vector_SP__cQuadContainer_eastl__sp_vector_allocator_ mQuadRenderArray;  // 0xfc
        eastl::vector_SP__cQuadContainer_eastl__sp_vector_allocator_ mSeabedQuadRenderArray;  // 0x10c
        eastl::vector_SP__cQuadContainer_eastl__sp_vector_allocator_ mAtmoQuadRenderArray;  // 0x11c
        unsigned int mScriptSeed;  // 0x12c
        SP::tTerrainGameMode mGameMode;  // 0x130
        float mTerrainLODScale;  // 0x134
        bool8 mReduceFlatQuads;  // 0x138
        cSPVector4 mLastBaseColor;  // 0x13c
        cSPVector4 mLastBaseMaxColor;  // 0x14c
        SP::cTerrainStateMgr * mpStateMgr;  // 0x15c
        EA::AutoRefCount_SP__cWeatherManager_ mpWeatherMgr;  // 0x160
        EA::AutoRefCount_SP__cTerrainDistributeInfo_ mTerrainDistributeInfo;  // 0x164
        eastl::vector_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_ mpDecalList[4];  // 0x168  (was [64] in PDB dump: dim was bytes, sizeof(eastl::vector_SP__cTerrainSphereDecal___eastl__sp_vector_allocator_)=16)
        eastl::vector_int_eastl__sp_vector_allocator_ mDecalIdFreeList[4];  // 0x1a8  (was [64] in PDB dump: dim was bytes, sizeof(eastl::vector_int_eastl__sp_vector_allocator_)=16)
        eastl::vector_SP__cTerrainDecalSegListInfo___eastl__sp_vector_allocator_ mpDecalSegList;  // 0x1e8
        eastl::vector_int_eastl__sp_vector_allocator_ mDecalSegListIdFreeList;  // 0x1f8
        eastl::vector_SP__cTerrainSphereLightingRegion___eastl__sp_vector_allocator_ mLightingRegions;  // 0x208
        eastl::vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_ mLights;  // 0x218
        EA::AutoRefCount_SP__cTextureInstance_ mLightTexture;  // 0x228
        cSPVector4 mCamPosSphereSpace;  // 0x22c
        cSPVector4 mCamLookAtSphereSpace;  // 0x23c
        cSPVector4 mLightDirSphereSpace;  // 0x24c
        bool8 mDoUpdateControlMap;  // 0x25c
        bool8 mDeferredUpdatePending;  // 0x25d
        int mDeferredUpdateDelay;  // 0x260
        int mDeferredUpdateDelayCounter;  // 0x264
        bool8 mTerrainTextureUpdatePending;  // 0x268
        float mHeightMapScale;  // 0x26c
        float mWindMapScale;  // 0x270
        float mTempMapScale;  // 0x274
        float mLatMapScale;  // 0x278
        float mAlphaNoiseBlend;  // 0x27c
        float mLastRadius;  // 0x280
        float mLastWaterHeight;  // 0x284
        unsigned char mDirtyBits[2];  // 0x288
        int miDirty;  // 0x28c
        bool8 mbBackgroundJobRunning;  // 0x290
        EA::RectT_float_ mHeightUpdateBBoxArray[12];  // 0x294  (was [96][192] in PDB dump: 2nd dim was bytes; real size 0xc0)
        EA::RectT_float_ mDecalFaceBBoxArray[6];  // 0x354  (was [96] in PDB dump: dim was bytes, sizeof(EA::RectT_float_)=16)
        EA::RectT_float_ mSynthesizeRTTBBoxArray[6];  // 0x3b4  (was [96] in PDB dump: dim was bytes, sizeof(EA::RectT_float_)=16)
        bool8 mValidSynthTexture;  // 0x414
        bool8 mRenderFinalPlanet;  // 0x415
        SP::cShaderDataTerrainState mShaderDataTerrainState;  // 0x418
        SP::cShaderDataTerrainLighting mShaderDataTerrainLighting;  // 0x578
        SP::cShaderDataTerrainPixelState mShaderDataTerrainPixelState;  // 0x608
        cSPVector4 mShaderDataTramp[8];  // 0x618  (was [128] in PDB dump: dim was bytes, sizeof(cSPVector4)=16)
        eastl::vector_SP__cTerrainSphere__cLevelOp_eastl__sp_vector_allocator_ mLevelOps;  // 0x698
        bool8 mModelsAndEffectsAdded;  // 0x6a8
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mModelFootprints;  // 0x6ac
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mModelFootprintTransforms;  // 0x6bc
        eastl::vector_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_ mRelevel;  // 0x6cc
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mPlayerEffects;  // 0x6dc
        eastl::vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_ mPlayerEffectTransforms;  // 0x6ec
        int mNumModels;  // 0x6fc
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mModelKeys;  // 0x700
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mModelTransforms;  // 0x710
        eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_ mModels;  // 0x720
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mAmbientEffects;  // 0x730
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mAmbientSoundEffects;  // 0x740
        unsigned int mDefModCount;  // 0x750
        unsigned int mPlanetModCount;  // 0x754
        EA::AutoRefCount_SP__cJob_ mBackgroundJob;  // 0x758
        EA::RectT_float_ mBackgroundUpdateBBox[6];  // 0x75c  (was [96] in PDB dump: dim was bytes, sizeof(EA::RectT_float_)=16)
        EA::AutoRefCount_SP__cTextureInstance_ mpImpostorDiffuseTexture;  // 0x7bc
        EA::AutoRefCount_SP__cTextureInstance_ mpImpostorSpecTexture;  // 0x7c0
        EA::AutoRefCount_SP__cTextureInstance_ mpImpostorNormalTexture;  // 0x7c4
        EA::AutoRefCount_SP__cTextureInstance_ mpImpostorScatterTexture;  // 0x7c8
        EA::AutoRefCount_SP__cJob_ mpImpostorBakeCompletionJob;  // 0x7cc
        rw::graphics::Raster * mpImpostorRaster;  // 0x7d0
        SP::cRenderTargetRectID mImpostorRectId;  // 0x7d4
        EA::AutoRefCount_SP__cTerrainSphereImpostorJob_ mImpostorJob;  // 0x7dc
        unsigned int mImpostorJobId;  // 0x7e0
        unsigned int mImpostorMessageId;  // 0x7e4
        bool8 mbAllowUnderwaterTerrainModels;  // 0x7e8
        eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mUnderwaterModelWorlds;  // 0x7ec
        SP::cViewer * mTerrainViewer;  // 0x808
        cSPTransform mLastCamera;  // 0x80c
        int mUpdateScatterFace;  // 0x844
        static void InitScatterTexture();
        static void ShutdownScatterTexture();
        static rw::graphics::Raster * mAboveRTTs[24];  // static const/member (value not captured)
        static rw::graphics::Raster * mRefractionMap;  // static const/member (value not captured)
        static SP::cRenderTargetRectID mAboveRTTIds[48];  // static const/member (value not captured)
        static SP::cRenderTargetRectID mRefractionRTTId;  // static const/member (value not captured)
        static SP::cRenderTargetRectID mRefractionBlurRT1;  // static const/member (value not captured)
        static SP::cRenderTargetRectID mRefractionBlurRT2;  // static const/member (value not captured)
        static rw::graphics::VertexDescriptor * mStaticVertexDeclaration;  // static const/member (value not captured)
        static rw::graphics::VertexDescriptor * mDynamicVertexDeclaration;  // static const/member (value not captured)
        static rw::graphics::VertexDescriptor * mMultipleStreamsVertexDesc;  // static const/member (value not captured)
        static rw::graphics::VertexBuffer * mDummyVertexArray;  // static const/member (value not captured)
        static SP::cTerrainSphere::cVBInfo mStaticVB;  // static const/member (value not captured)
        static SP::cTerrainSphere::cIBInfo mStaticIB;  // static const/member (value not captured)
        static bool8 mStaticBuffersInitialized;  // static const/member (value not captured)
        static EA::AutoRefCount_SP__cTextureInstance_ mScatterTexture;  // static const/member (value not captured)
        static SP::cViewer mScatterTextureViewer;  // static const/member (value not captured)
        static SP::cRenderTargetRectID mColorMapRTTId;  // static const/member (value not captured)
        static rw::graphics::Raster * mColorMapRaster;  // static const/member (value not captured)
        static SP::cViewer mColorMapViewer;  // static const/member (value not captured)
        static unsigned int mGenerationCount;  // static const/member (value not captured)
        static SP::cTerrainSphere * mpTerrainSphere;  // static const/member (value not captured)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cTerrainSphere) == 0x848, "SP::cTerrainSphere size mismatch vs pre-release PDB");
}
