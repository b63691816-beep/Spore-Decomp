#pragma once
#include "cSPBoundingBox.h"
namespace SP { class cJob; }
#include "SP/tMWAnimAction.h"
#include "SP/cFrustumCull.h"
#include "SP/cHierGrid.h"
#include "SP/cShaderDataHighlightColor.h"
#include "SP/tMWWorldType.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace SP { class cArenaResource; }
namespace SP { class cBakedDeforms; }
namespace SP { class cGameModelResource; }
namespace SP { class cIDynamicDraw; }
namespace SP { class cILayer; }
namespace SP { class cILightingWorld; }
namespace SP { class cIModelTriangle; }
namespace SP { class cMDBoneTransform; }
namespace SP { class cMWGroup; }
namespace SP { class cMWHull; }
namespace SP { class cMWModel; }
namespace SP { class cMWModelInternal; }
namespace SP { class cMWObject; }
namespace SP { class cMWPickInfo; }
namespace SP { class cMWTransformedHull; }
namespace SP { class cMaterialInfo; }
namespace SP { class cModelDeformationHandle; }
namespace SP { class cModelInstance; }
namespace SP { class cPropertyList; }
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
namespace eastl { class bitset_32_; }
namespace eastl { class fixed_vector_SP__cMWModel___16_1_; }
namespace eastl { class fixed_vector_SP__cMWPickData_16_1_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
namespace eastl { class vector_int_eastl__sp_vector_allocator_; }
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cILayer.h"
#include "SP/cIModelWorld.h"
#include "EA/AutoRefCount_EA__Swarm__cIEffectsWorld_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/bitset_32_.h"
#include "eastl/fixed_vector_SP__cMWModel___16_1_.h"
#include "eastl/fixed_vector_SP__cMWPickData_16_1_.h"
#include "eastl/intrusive_list_SP__cMWGroupInternal_.h"
#include "eastl/intrusive_list_SP__cMWModelInternal_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMWModelInternal___eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x48e2d, size=0x6b8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFrustumCull;
}
namespace SP {
    class cHierGrid;
}
namespace SP {
    class cModelManager;
}
namespace SP {
    class cShaderDataHighlightColor;
}
namespace SP {
    enum tMWWorldType;
}

#include "SP/cModelWorld_cDrawModelInfo.h"
#include "eastl/vector_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_.h"
#include "SP/cModelWorld_cLoadQueueEntry.h"
#include "SP/cModelWorld_cLoadingModel.h"
#include "SP/cLoadQueue_SP__cModelWorld_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadingModel_2168926c.h"
namespace SP {
class cModelWorld : public SP::cIModelWorld, public SP::cILayer, public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
    {
    public:
        class cOccluderInfo
        {
        public:
            cSPVector3 mPosition;  // 0x0
            float mRadius;  // 0xc
            cOccluderInfo(const SP::cModelWorld::cOccluderInfo *);
            cOccluderInfo();
        };
        typedef SP::cModelWorld_cLoadQueueEntry cLoadQueueEntry;
        typedef SP::cModelWorld_cLoadingModel cLoadingModel;
        class cDrawSetInfo
        {
        public:
            int mViewer;  // 0x0
            int mDepthOffset;  // 0x4
            eastl::bitset_32_ mIncludedGroups;  // 0x8
            eastl::bitset_32_ mExcludedGroups;  // 0xc
            EA::AutoRefCount_SP__cILightingWorld_ mLightingWorld;  // 0x10
            cDrawSetInfo(const SP::cModelWorld::cDrawSetInfo *);
            cDrawSetInfo();
            ~cDrawSetInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        typedef SP::cModelWorld_cDrawModelInfo cDrawModelInfo;
        cModelWorld(SP::cModelManager *, bool8);
        virtual ~cModelWorld();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual SP::cMWModel * CreateModel(unsigned int, unsigned int, unsigned int);
        virtual int GetNumModelsLoading();
        virtual bool8 CallOnLoad(SP::cMWModel *, void (__near_c *)(SP::cMWModel *, void *), void *);
        virtual void PreloadModels(SP::cPropertyList *, int);
        virtual bool8 ModelsHavePreloaded(int);
        virtual SP::cMWGroup * CreateGroup(int, SP::cMWObject * *);
        virtual SP::cMWModel * FindFirstModelAlongLine(const cSPVector3 *, const cSPVector3 *, float *, cSPVector3 *, cSPVector3 *, const SP::cMWPickInfo *, int *, int *);
        virtual SP::cMWModel * FindFirstModelAlongLine(const cSPVector3 *, const cSPVector3 *, float *, const SP::cMWPickInfo *);
        virtual bool8 FindModels(eastl::fixed_vector_SP__cMWModel___16_1_ *, const SP::cMWPickInfo *);
        virtual bool8 FindModelsAlongLine(const cSPVector3 *, const cSPVector3 *, eastl::fixed_vector_SP__cMWPickData_16_1_ *, const SP::cMWPickInfo *, float);
        virtual bool8 FindModelsAlongLine(const cSPVector3 *, const cSPVector3 *, eastl::fixed_vector_SP__cMWModel___16_1_ *, const SP::cMWPickInfo *, float);
        virtual bool8 FindModelsInSphere(const cSPVector3 *, float, eastl::fixed_vector_SP__cMWModel___16_1_ *, const SP::cMWPickInfo *);
        virtual bool8 FindModelsInBox(const cSPBoundingBox *, eastl::fixed_vector_SP__cMWModel___16_1_ *, const SP::cMWPickInfo *);
        virtual bool8 FindModelsInFrustum(const SP::cFrustumCull *, eastl::fixed_vector_SP__cMWModel___16_1_ *, const SP::cMWPickInfo *);
        virtual bool8 PickAgainstModel(const cSPVector3 *, const cSPVector3 *, SP::cMWModel *, float *, const SP::cMWPickInfo *);
        virtual void GetModelResourceIDs(SP::cMWModel *, unsigned int *, unsigned int *);
        virtual void GetRegionList(SP::cMWModel *, eastl::vector_int_eastl__sp_vector_allocator_ *);
        virtual void StallUntilLoaded(SP::cMWModel *);
        virtual float StallGetBoundingRadius(SP::cMWModel *);
        virtual const cSPBoundingBox * StallGetBoundingBox(SP::cMWModel *);
        virtual int GetNumAnimationGroups(SP::cMWModel *);
        virtual int GetNumAnimations(SP::cMWModel *, int);
        virtual int GetAnimationIDs(SP::cMWModel *, unsigned int *, int);
        virtual int GetAnimationMoveToTimes(SP::cMWModel *, float *, int);
        virtual void AnimAction(SP::cMWModel *, unsigned int, SP::tMWAnimAction, float, int);
        virtual void MoveToTime(SP::cMWModel *, unsigned int, float, int);
        virtual void SetWeight(SP::cMWModel *, unsigned int, float, int);
        virtual void SetTimeScale(SP::cMWModel *, float);
        virtual bool8 GetAnimationRange(SP::cMWModel *, unsigned int, float *, float *, int);
        virtual int GetNumBones(SP::cMWModel *);
        virtual int GetPoseTransforms(SP::cMWModel *, SP::cMDBoneTransform *, bool8);
        virtual int GetBoneTransforms(SP::cMWModel *, SP::cMDBoneTransform *);
        virtual int GetBoneIDs(SP::cMWModel *, unsigned int *);
        virtual int GetBoneParents(SP::cMWModel *, int *);
        virtual void SetBoneTable(SP::cMWModel *, int, const SP::cMDBoneTransform *);
        virtual void SetBoneCallback(SP::cMWModel *, void (__near_c *)(unsigned int, rw::math::vpu::Matrix44Affine *, rw::math::fpu::Vector3Template_float_0_ *, void *), void *, int, unsigned int);
        virtual void SetAnimationGroupTransform(SP::cMWModel *, int, const cSPTransform *);
        virtual void SetMaterialInfo(SP::cMWModel *, SP::cMaterialInfo *, int);
        virtual SP::cMaterialInfo * GetMaterialInfo(SP::cMWModel *, int);
        virtual void SetDynamicDraw(SP::cMWModel *, SP::cIDynamicDraw *, bool8);
        virtual int GetNumLODs(SP::cMWModel *);
        virtual void SetLOD(SP::cMWModel *, int);
        virtual void SetLODScale(float);
        virtual float GetLODScale();
        virtual void SetEffectsRunning(SP::cMWModel *, bool8, bool8, unsigned int);
        virtual bool8 SetFloatParams(SP::cMWModel *, int, const float *, int, unsigned int);
        virtual bool8 SetIntParams(SP::cMWModel *, int, const int *, int, unsigned int);
        virtual bool8 SetUnknownParam(SP::cMWModel *, int, EA::COM::IUnknown32 *, unsigned int);
        virtual void SetExternalEffectsTransform(SP::cMWModel *, const cSPTransform *, unsigned int);
        virtual void UpdateHull(SP::cMWModel *, SP::cMWTransformedHull *);
        virtual void GetHull(SP::cMWModel *, SP::cMWHull *);
        virtual void GetTransformedHull(SP::cMWModel *, SP::cMWHull * *);
        virtual void ReleaseTransformedHull(SP::cMWHull * *);
        virtual void GetHullBoundingBox(SP::cMWModel *, cSPBoundingBox *);
        virtual int GetDeformationHandles(SP::cMWModel *, SP::cModelDeformationHandle *, int);
        virtual int GetDeformationAnimationIDs(SP::cMWModel *, unsigned int *, int);
        virtual bool8 GetBakedMeshes(SP::cMWModel *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, cSPTransform *, bool8);
        virtual bool8 GetBakedMeshes(SP::cMWModel *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *);
        virtual bool8 GetMeshes(SP::cMWModel *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, cSPTransform *);
        virtual bool8 GetBakedMeshesUnscaled(SP::cMWModel *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *);
        virtual bool8 GetRuntimeMeshes(SP::cMWModel *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, SP::cArenaResource * *, SP::cBakedDeforms * *, const cSPTransform *);
        virtual int GetRuntimeModel(SP::cMWModel *, SP::cGameModelResource * *, const EA::ResourceMan::Key *);
        virtual const cSPTransform * GetMeshTransform(SP::cMWModel *);
        virtual bool8 UpdatePickMesh(SP::cMWModel *, cSPBoundingBox *);
        virtual bool8 GetPickMeshTriPositions(SP::cMWModel *, int, cSPVector3 *, cSPVector3 *, cSPVector3 *);
        virtual bool8 GetPickMeshTri(SP::cMWModel *, int, SP::cIModelTriangle * *, bool8);
        virtual void SetRenderGroups(const eastl::bitset_32_ *, const eastl::bitset_32_ *, SP::cIModelWorld::tDrawSet);
        virtual void GetRenderGroups(eastl::bitset_32_ *, eastl::bitset_32_ *, SP::cIModelWorld::tDrawSet);
        virtual void SetRenderSetInfo(SP::cIModelWorld::tDrawSet, int, int);
        virtual void GetRenderSetInfo(SP::cIModelWorld::tDrawSet, int *, int *);
        virtual void SetWorldType(SP::tMWWorldType);
        virtual SP::tMWWorldType GetWorldType();
        virtual void SetActive(bool8);
        virtual bool8 GetActive();
        virtual SP::cILayer * AsLayer();
        virtual void SetLightingWorld(SP::cILightingWorld *, SP::cIModelWorld::tDrawSet);
        virtual SP::cILightingWorld * GetLightingWorld(SP::cIModelWorld::tDrawSet);
        virtual void SetEffectsWorld(EA::Swarm::cIEffectsWorld *);
        virtual EA::Swarm::cIEffectsWorld * GetEffectsWorld();
        virtual void SetWorldBounds(const cSPBoundingBox *, float, float);
        virtual void SetHorizonCullFactor(float);
        virtual int AddOccluder(const cSPVector3 *, float);
        virtual void UpdateOccluder(int, const cSPVector3 *, float);
        virtual void RemoveOccluder(int);
        virtual void ResetHighlightCurve();
        virtual SP::cArenaResource * HACK_GetArenaResource(SP::cMWModel *);
        virtual void SetInWorld(SP::cMWModel *, bool8);
        virtual void FinalRelease(SP::cMWObject *, bool8);
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        void Update(float, float);
        bool8 ModelIsResidentInMemory(SP::cPropertyList *);
        void ScheduleForLoad(SP::cMWModelInternal *, SP::cPropertyList *, unsigned int, unsigned int);
        bool8 LoadModelMesh(SP::cPropertyList *, unsigned int, unsigned int, SP::cModelInstance * *, unsigned int);
        void UpdateWithLODMeshes(SP::cPropertyList *, SP::cMWModelInternal *, unsigned int);
        void UpdateFromPropList(SP::cPropertyList *, SP::cMWModelInternal *, unsigned int, int);
        void AddAttachments(SP::cMWModelInternal *);
        void ShutdownModel(SP::cMWModelInternal *);
        void UpdateHighlightProps();
    protected:
        void FinishBackgroundLoad(SP::cModelWorld::cLoadingModel *);
        void StallFinishBackgroundLoad(SP::cModelWorld::cLoadingModel *);
        static bool8 IsLoaded(SP::cMWModel *);
        void StallWarn(SP::cModelWorld::cLoadingModel *);
        SP::cModelManager * mManager;  // 0x14
        bool8 mInitialized;  // 0x18
        bool8 mActive;  // 0x19
        bool8 mAllowDirectAssets;  // 0x1a
        SP::tMWWorldType mWorldType;  // 0x1c
        bool8 mDebugPick;  // 0x20
        SP::cFrustumCull mFrustumCuller;  // 0x24
        SP::cHierGrid mHierGrid;  // 0x114
        eastl::intrusive_list_SP__cMWModelInternal_ mModelList;  // 0x18c
        eastl::intrusive_list_SP__cMWModelInternal_ mInactiveModelList;  // 0x194
        eastl::intrusive_list_SP__cMWGroupInternal_ mGroupList;  // 0x19c
        SP::cModelWorld::cDrawSetInfo mDrawSets[8];  // 0x1a4  (was [160] in PDB dump: dim was bytes, sizeof(cDrawSetInfo)=20)
        bool8 mLowResMode;  // 0x244
        float mHorizonCullFactor;  // 0x248
        float mLODScale;  // 0x24c
        spstl::slot_vector<SP::cModelWorld::cOccluderInfo,eastl::allocator> mOccluders;  // 0x250
        eastl::vector_SP__cMWModelInternal___eastl__sp_vector_allocator_ mDrawList;  // 0x268
        eastl::vector_SP__cModelWorld__cDrawModelInfo_eastl__sp_vector_allocator_ mAlphaDrawList;  // 0x278
        SP::cLoadQueue_SP__cModelWorld_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadingModel_SP__cMWModel___8_ mLoadQueue;  // 0x288
        EA::AutoRefCount_EA__Swarm__cIEffectsWorld_ mEffectsWorld;  // 0x53c
        bool8 mPreloadsFinished;  // 0x540
        eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_ mPreloadModels[16];  // 0x544  (was [256] in PDB dump: dim was bytes, sizeof(eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_)=16)
        SP::cShaderDataHighlightColor mHighlightColor;  // 0x644
        float mHighlightTime;  // 0x654
        eastl::vector_float_eastl__sp_vector_allocator_ mHighlightCurve;  // 0x658
        float mHighlightLife;  // 0x668
        float mHighlightAmplitude;  // 0x66c
        EA::AutoRefCount_SP__cPropertyList_ mHighlightProps;  // 0x670
        unsigned int mHighlightLengthMS;  // 0x674
        float mHightlightFreq;  // 0x678
        float mHoldAmplitude;  // 0x67c
        float mFlashAmplitude;  // 0x680
        int mNumModels;  // 0x684
        int mNumRealModels;  // 0x688
        int mNumModelsInWorld;  // 0x68c
        int mNumModelsBroadCull;  // 0x690
        int mNumOpaqueModelsDrawn;  // 0x694
        int mNumAlphaModelsDrawn;  // 0x698
        int mNumMeshesDrawn;  // 0x69c
        bool8 mDumpNextFrame;  // 0x6a0
        int mMarkMeshCount;  // 0x6a4
    public:
        eastl::basic_string_char_eastl__allocator_ mDebugName;  // 0x6a8
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cModelWorld) == 0x6b8, "SP::cModelWorld size mismatch vs pre-release PDB");
}
