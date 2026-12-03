#pragma once
#include "SP/tMWAnimAction.h"
#include "SP/tMWWorldType.h"
#include "cSPBoundingBox.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace SP { class cArenaResource; }
namespace SP { class cBakedDeforms; }
namespace SP { class cFrustumCull; }
namespace SP { class cGameModelResource; }
namespace SP { class cIDynamicDraw; }
namespace SP { class cILayer; }
namespace SP { class cILightingWorld; }
namespace SP { class cIModelTriangle; }
namespace SP { class cMDBoneTransform; }
namespace SP { class cMWGroup; }
namespace SP { class cMWHull; }
namespace SP { class cMWModel; }
namespace SP { class cMWObject; }
namespace SP { class cMWPickInfo; }
namespace SP { class cMaterialInfo; }
namespace SP { class cModelDeformationHandle; }
namespace SP { class cPropertyList; }
namespace eastl { class bitset_32_; }
namespace eastl { class fixed_vector_SP__cMWModel___16_1_; }
namespace eastl { class fixed_vector_SP__cMWPickData_16_1_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
namespace eastl { class vector_int_eastl__sp_vector_allocator_; }
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
#include "EA/COM/IRefCount.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/bitset_32_.h"
#include "eastl/fixed_vector_SP__cMWModel___16_1_.h"
#include "eastl/fixed_vector_SP__cMWPickData_16_1_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x8ac5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIModelWorld : public EA::COM::IRefCount
    {
    public:
        enum tLayerFlags {
            kLayerFlagDrawSetMask = 255,
            kLayerFlagBuildDrawLists = 65536,
            kLayerFlagSetState = 131072,
            kLayerFlagDrawOpaque = 262144,
            kLayerFlagDrawAlpha = 524288,
            kLayerFlagDrawDebug = 1048576,
            kLayerFlagDontSortAlpha = 2097152,
            kLayerFlagUpdateLOD = 4194304,
            kLayerFlagUseOccluders = 8388608,
            kLayerFlagRenderAll = 14614528,
        };
        enum tDrawSet {
            kDrawSet1 = 0,
            kDrawSet2 = 1,
            kDrawSet3 = 2,
            kDrawSet4 = 3,
            kDrawSet5 = 4,
            kDrawSet6 = 5,
            kDrawSet7 = 6,
            kDrawSet8 = 7,
            kMaxDrawSets = 8,
        };
        enum tConstants {
            kKDTreeLeafTriangles = 16,
        };
        virtual SP::cMWModel * CreateModel(unsigned int, unsigned int, unsigned int) = 0;
        virtual int GetNumModelsLoading() = 0;
        virtual bool8 CallOnLoad(SP::cMWModel *, void (__near_c *)(SP::cMWModel *, void *), void *) = 0;
        virtual void PreloadModels(SP::cPropertyList *, int) = 0;
        virtual bool8 ModelsHavePreloaded(int) = 0;
        virtual SP::cMWGroup * CreateGroup(int, SP::cMWObject * *) = 0;
        virtual SP::cMWModel * FindFirstModelAlongLine(const cSPVector3 *, const cSPVector3 *, float *, cSPVector3 *, cSPVector3 *, const SP::cMWPickInfo *, int *, int *) = 0;
        virtual SP::cMWModel * FindFirstModelAlongLine(const cSPVector3 *, const cSPVector3 *, float *, const SP::cMWPickInfo *) = 0;
        virtual bool8 FindModels(eastl::fixed_vector_SP__cMWModel___16_1_ *, const SP::cMWPickInfo *) = 0;
        virtual bool8 FindModelsAlongLine(const cSPVector3 *, const cSPVector3 *, eastl::fixed_vector_SP__cMWPickData_16_1_ *, const SP::cMWPickInfo *, float) = 0;
        virtual bool8 FindModelsAlongLine(const cSPVector3 *, const cSPVector3 *, eastl::fixed_vector_SP__cMWModel___16_1_ *, const SP::cMWPickInfo *, float) = 0;
        virtual bool8 FindModelsInSphere(const cSPVector3 *, float, eastl::fixed_vector_SP__cMWModel___16_1_ *, const SP::cMWPickInfo *) = 0;
        virtual bool8 FindModelsInBox(const cSPBoundingBox *, eastl::fixed_vector_SP__cMWModel___16_1_ *, const SP::cMWPickInfo *) = 0;
        virtual bool8 FindModelsInFrustum(const SP::cFrustumCull *, eastl::fixed_vector_SP__cMWModel___16_1_ *, const SP::cMWPickInfo *) = 0;
        virtual bool8 PickAgainstModel(const cSPVector3 *, const cSPVector3 *, SP::cMWModel *, float *, const SP::cMWPickInfo *) = 0;
        virtual void GetModelResourceIDs(SP::cMWModel *, unsigned int *, unsigned int *) = 0;
        virtual void GetRegionList(SP::cMWModel *, eastl::vector_int_eastl__sp_vector_allocator_ *) = 0;
        virtual void StallUntilLoaded(SP::cMWModel *) = 0;
        virtual float StallGetBoundingRadius(SP::cMWModel *) = 0;
        virtual const cSPBoundingBox * StallGetBoundingBox(SP::cMWModel *) = 0;
        virtual int GetNumAnimationGroups(SP::cMWModel *) = 0;
        virtual int GetNumAnimations(SP::cMWModel *, int) = 0;
        virtual int GetAnimationIDs(SP::cMWModel *, unsigned int *, int) = 0;
        virtual int GetAnimationMoveToTimes(SP::cMWModel *, float *, int) = 0;
        virtual void AnimAction(SP::cMWModel *, unsigned int, SP::tMWAnimAction, float, int) = 0;
        virtual void MoveToTime(SP::cMWModel *, unsigned int, float, int) = 0;
        virtual void SetWeight(SP::cMWModel *, unsigned int, float, int) = 0;
        virtual void SetTimeScale(SP::cMWModel *, float) = 0;
        virtual bool8 GetAnimationRange(SP::cMWModel *, unsigned int, float *, float *, int) = 0;
        virtual int GetNumBones(SP::cMWModel *) = 0;
        virtual int GetPoseTransforms(SP::cMWModel *, SP::cMDBoneTransform *, bool8) = 0;
        virtual int GetBoneTransforms(SP::cMWModel *, SP::cMDBoneTransform *) = 0;
        virtual int GetBoneIDs(SP::cMWModel *, unsigned int *) = 0;
        virtual int GetBoneParents(SP::cMWModel *, int *) = 0;
        virtual void SetBoneTable(SP::cMWModel *, int, const SP::cMDBoneTransform *) = 0;
        virtual void SetBoneCallback(SP::cMWModel *, void (__near_c *)(unsigned int, rw::math::vpu::Matrix44Affine *, rw::math::fpu::Vector3Template_float_0_ *, void *), void *, int, unsigned int) = 0;
        virtual void SetAnimationGroupTransform(SP::cMWModel *, int, const cSPTransform *) = 0;
        virtual void SetMaterialInfo(SP::cMWModel *, SP::cMaterialInfo *, int) = 0;
        virtual SP::cMaterialInfo * GetMaterialInfo(SP::cMWModel *, int) = 0;
        virtual void SetDynamicDraw(SP::cMWModel *, SP::cIDynamicDraw *, bool8) = 0;
        virtual int GetNumLODs(SP::cMWModel *) = 0;
        virtual void SetLOD(SP::cMWModel *, int) = 0;
        virtual void SetLODScale(float) = 0;
        virtual float GetLODScale() = 0;
        virtual void SetEffectsRunning(SP::cMWModel *, bool8, bool8, unsigned int) = 0;
        virtual bool8 SetFloatParams(SP::cMWModel *, int, const float *, int, unsigned int) = 0;
        virtual bool8 SetIntParams(SP::cMWModel *, int, const int *, int, unsigned int) = 0;
        virtual bool8 SetUnknownParam(SP::cMWModel *, int, EA::COM::IUnknown32 *, unsigned int) = 0;
        virtual void SetExternalEffectsTransform(SP::cMWModel *, const cSPTransform *, unsigned int) = 0;
        virtual void GetHull(SP::cMWModel *, SP::cMWHull *) = 0;
        virtual void GetTransformedHull(SP::cMWModel *, SP::cMWHull * *) = 0;
        virtual void ReleaseTransformedHull(SP::cMWHull * *) = 0;
        virtual void GetHullBoundingBox(SP::cMWModel *, cSPBoundingBox *) = 0;
        virtual int GetDeformationHandles(SP::cMWModel *, SP::cModelDeformationHandle *, int) = 0;
        virtual int GetDeformationAnimationIDs(SP::cMWModel *, unsigned int *, int) = 0;
        virtual bool8 GetBakedMeshes(SP::cMWModel *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, cSPTransform *, bool8) = 0;
        virtual bool8 GetBakedMeshes(SP::cMWModel *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *) = 0;
        virtual bool8 GetMeshes(SP::cMWModel *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, cSPTransform *) = 0;
        virtual bool8 GetBakedMeshesUnscaled(SP::cMWModel *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *) = 0;
        virtual bool8 GetRuntimeMeshes(SP::cMWModel *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, SP::cArenaResource * *, SP::cBakedDeforms * *, const cSPTransform *) = 0;
        virtual int GetRuntimeModel(SP::cMWModel *, SP::cGameModelResource * *, const EA::ResourceMan::Key *) = 0;
        virtual const cSPTransform * GetMeshTransform(SP::cMWModel *) = 0;
        virtual bool8 UpdatePickMesh(SP::cMWModel *, cSPBoundingBox *) = 0;
        virtual bool8 GetPickMeshTri(SP::cMWModel *, int, SP::cIModelTriangle * *, bool8) = 0;
        virtual bool8 GetPickMeshTriPositions(SP::cMWModel *, int, cSPVector3 *, cSPVector3 *, cSPVector3 *) = 0;
        virtual void SetRenderGroups(const eastl::bitset_32_ *, const eastl::bitset_32_ *, SP::cIModelWorld::tDrawSet) = 0;
        virtual void GetRenderGroups(eastl::bitset_32_ *, eastl::bitset_32_ *, SP::cIModelWorld::tDrawSet) = 0;
        virtual void SetRenderSetInfo(SP::cIModelWorld::tDrawSet, int, int) = 0;
        virtual void GetRenderSetInfo(SP::cIModelWorld::tDrawSet, int *, int *) = 0;
        virtual void SetWorldType(SP::tMWWorldType) = 0;
        virtual SP::tMWWorldType GetWorldType() = 0;
        virtual void SetActive(bool8) = 0;
        virtual bool8 GetActive() = 0;
        virtual SP::cILayer * AsLayer() = 0;
        virtual void SetLightingWorld(SP::cILightingWorld *, SP::cIModelWorld::tDrawSet) = 0;
        virtual SP::cILightingWorld * GetLightingWorld(SP::cIModelWorld::tDrawSet) = 0;
        virtual void SetEffectsWorld(EA::Swarm::cIEffectsWorld *) = 0;
        virtual EA::Swarm::cIEffectsWorld * GetEffectsWorld() = 0;
        virtual void SetWorldBounds(const cSPBoundingBox *, float, float) = 0;
        virtual void SetHorizonCullFactor(float) = 0;
        virtual int AddOccluder(const cSPVector3 *, float) = 0;
        virtual void UpdateOccluder(int, const cSPVector3 *, float) = 0;
        virtual void RemoveOccluder(int) = 0;
        virtual void ResetHighlightCurve() = 0;
        virtual SP::cArenaResource * HACK_GetArenaResource(SP::cMWModel *) = 0;
        virtual void SetInWorld(SP::cMWModel *, bool8) = 0;
        virtual void FinalRelease(SP::cMWObject *, bool8) = 0;
        cIModelWorld(const SP::cIModelWorld *);
        cIModelWorld();
        virtual ~cIModelWorld();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIModelWorld) == 0x4, "SP::cIModelWorld size mismatch vs pre-release PDB");
}
