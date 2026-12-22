#pragma once
#include "EA/AutoRefCount_SP__cBakedDeforms_.h"
#include "cSPBoundingBox.h"
namespace SP { class cSkinSinkOverride; }
namespace rw { namespace oldanimation { class Controller; }}
namespace rw { namespace platform { namespace sink { class SkeletonSink; }}}
namespace EA { namespace COM { class IRefCount; }}
namespace SP { class cArenaResource; }
namespace SP { class cBakedDeforms; }
namespace SP { class cDispatchState; }
namespace SP { class cGameModelResource; }
namespace SP { class cIDynamicDraw; }
namespace SP { class cIModelTriangle; }
namespace SP { class cMaterialInfo; }
namespace SP { class cModelDeformationHandle; }
namespace SP { class cRenderStats; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_; }
namespace eastl { class vector_int_eastl__sp_vector_allocator_; }
namespace rw { namespace graphics { class Mesh; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
#include "SP/cModelResourceInfo.h"
#include "EA/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "EA/AutoRefCount_SP__cIDynamicDraw_.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "EA/AutoRefCount_SP__cRefCountedKDTree_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__oldanimation__Controller___eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x36bf8, size=0x154
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMDBoneTransform;
}
namespace SP {
    class cTriToRegionMap;
}
class cSPBoundingBox;
class cSPTransform;

    #include "eastl/vector_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_.h"
#include "SP/cModelInstance_cAnimGroupInfo.h"
#include "SP/cModelInstance_cBinding.h"
#include "SP/cModelInstance_cSkinBinding.h"
#include "SP/cModelInstance_cSkeletonBinding.h"
#include "SP/cModelInstance_cMorphBinding.h"
#include "eastl/vector_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_.h"
namespace SP {
class cModelInstance : public EA::RefCountTemplate_int_, public SP::cModelResourceInfo
    {
    public:
        enum tFlags {
            kFlagIgnoreAnimations = 1,
            kFlagEnableMultiBlend = 2,
            kFlagHasAnimation = 4,
            kFlagHasHandles = 8,
            kFlagMultiBlend = 32,
            kFlagHasAlpha = 64,
            kFlagHasNonUniformScale = 256,
            kFlagUpdatePickMesh = 512,
            kFlagDynamicDrawOnly = 1024,
            kFlagMask = 65535,
        };
        typedef SP::cModelInstance_cBinding cBinding;
        typedef SP::cModelInstance_cSkinBinding cSkinBinding;
        typedef SP::cModelInstance_cSkeletonBinding cSkeletonBinding;
        typedef SP::cModelInstance_cMorphBinding cMorphBinding;
        typedef SP::cModelInstance_cAnimGroupInfo cAnimGroupInfo;
        cModelInstance(const SP::cModelInstance *);
        cModelInstance();
        virtual ~cModelInstance();
        bool8 ConstructFromArenaResource(SP::cArenaResource *);
        void ConstructFromGameModelResource(SP::cGameModelResource *);
        SP::cArenaResource * GetArenaResource();
        void AddKDTreeFromArena(SP::cArenaResource *);
        void AddGeometryFromArena(SP::cArenaResource *);
        void AddAnimationsFromArena(SP::cArenaResource *, SP::cBakedDeforms *, const cSPTransform *, const cSPTransform *);
        int GetNumAnimationGroups();
        int GetAnimationIDs(int, unsigned int *, bool8);
        int GetAnimationMoveToTimes(int, float *);
        bool8 GetAnimationRange(unsigned int, int, float *, float *);
        void MoveToTime(unsigned int, int, float);
        void SetWeight(unsigned int, int, float);
        bool8 SetActive(unsigned int, int, bool8, float, bool8);
        void Animate(float);
        int GetDeformationHandles(SP::cModelDeformationHandle *, int);
        void SetBoneCallback(int, unsigned int, void (__near_c *)(unsigned int, rw::math::vpu::Matrix44Affine *, rw::math::fpu::Vector3Template_float_0_ *, void *), void *);
        void SetAnimationGroupTransform(int, const cSPTransform *);
        int GetNumBones();
        int GetPoseTransforms(SP::cMDBoneTransform *, bool8);
        int GetBoneTransforms(SP::cMDBoneTransform *);
        int GetBoneIDs(unsigned int *);
        int GetBoneParents(int *);
        void SetBoneTable(int, const SP::cMDBoneTransform *);
        void SetDynamicDraw(SP::cIDynamicDraw *, bool8);
        bool8 HasHull();
        bool8 HasPickMesh();
        bool8 PickLine(const cSPVector3 *, const cSPVector3 *, const cSPTransform *, float *);
        bool8 PickLineWithHit(const cSPVector3 *, const cSPVector3 *, const cSPTransform *, float *, cSPVector3 *, cSPVector3 *, int *, int *);
        bool8 GetPickMeshTri(int, SP::cIModelTriangle * *);
        bool8 IntersectsSphere(const cSPVector3 *, float, const cSPTransform *, bool8);
        bool8 IntersectsBox(const cSPBoundingBox *, const cSPTransform *, bool8);
        bool8 GetHullInfo(int *, int *, int *, int *, cSPVector3 * *, unsigned int * *, EA::COM::IRefCount * *);
        bool8 UpdatePickMesh(cSPBoundingBox *);
        bool8 GetMeshes(eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *);
        bool8 GetBakedMeshes(const cSPTransform *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *);
        bool8 UpdateSkinningWithCallback(void *);
        void SetRegionMaterialInfo(int, SP::cMaterialInfo *);
        SP::cMaterialInfo * GetRegionMaterialInfo(int);
        void GetRegionList(eastl::vector_int_eastl__sp_vector_allocator_ *);
        void GetTextures(eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ *);
        int Dispatch(SP::cRenderStats *, SP::cMaterialInfo *);
        void PrepareDispatch(SP::cDispatchState *);
        void DispatchMesh(rw::graphics::Mesh *, int, SP::cRenderStats *, SP::cDispatchState *);
        void DispatchTransform(const cSPTransform *, SP::cDispatchState *);
        void DrawHull();
        cSPTransform mTransform;  // 0x6c
        cSPBoundingBox mBoundingBox;  // 0xa4
        float mBoundingRadius;  // 0xbc
        EA::AutoRefCount_EA__ResourceMan__Resource_ mResource;  // 0xc0
        unsigned short mFlags;  // 0xc4
    protected:
        void AnimateBinding(SP::cModelInstance::cBinding *, float);
        void SetHullRegionMap(SP::cTriToRegionMap *);
        bool8 ValidAnimationGroup(int);
        int mNumExternalBones;  // 0xc8
        const SP::cMDBoneTransform * mExternalBoneTable;  // 0xcc
        EA::AutoRefCount_SP__cRefCountedKDTree_ mHull;  // 0xd0
        SP::cTriToRegionMap * mHullRegionMap;  // 0xd4
        cSPBoundingBox mHullBoundingBox;  // 0xd8
        EA::AutoRefCount_SP__cIDynamicDraw_ mDynamicDraw;  // 0xf0
        eastl::vector_SP__cModelInstance__cAnimGroupInfo_eastl__sp_vector_allocator_ mAnimGroups;  // 0xf4
        eastl::vector_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_ mSkinBindings;  // 0x104
        eastl::vector_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_ mSkeletonBindings;  // 0x114
        eastl::vector_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_ mMorphBindings;  // 0x124
        eastl::vector_rw__oldanimation__Controller___eastl__sp_vector_allocator_ mControllers;  // 0x134
        eastl::vector_float_eastl__sp_vector_allocator_ mMoveToTimes;  // 0x144
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cModelInstance) == 0x154, "SP::cModelInstance size mismatch vs pre-release PDB");
}
