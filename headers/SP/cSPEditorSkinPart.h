#pragma once
#include "cSPBoundingBox.h"
#include "EA/Stopwatch.h"
namespace SP { class cDispatchState; }
namespace SP { class cIModelWorld; }
namespace SP { class cMWModel; }
namespace SP { class cModelInstance; }
namespace SP { class cRenderStats; }
namespace SP { class cSPEditorBlock; }
namespace eastl { class vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_; }
#include "SP/cDynamicDrawBase.h"
#include "SP/cSkinObject.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x34997, size=0x108
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace SP {
    class cMaterial;
}
namespace SP {
    class cShaderDataMaterialParams;
}

namespace SP {
    class cSPEditorSkinPart : public SP::cSkinObject, public SP::cDynamicDrawBase
    {
    public:
        cSPEditorSkinPart(const SP::cSPEditorSkinPart *);
        cSPEditorSkinPart();
        virtual ~cSPEditorSkinPart();
        virtual int AddRef();
        virtual int Release();
        virtual void Dispatch(SP::cModelInstance *, SP::cDispatchState *, SP::cRenderStats *);
        virtual bool8 UpdateBounds(cSPBoundingBox *, float *);
        void Init(unsigned int, unsigned int, bool8);
        void Update(eastl::vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_ *, bool8);
        void UpdateSceneObject(SP::cIModelWorld *);
        bool8 PickSkin(cSPVector3, cSPVector3, cSPVector3 *, cSPVector3 *, float *, bool8);
        SP::cSPEditorBlock * GetBlockOnSkin(cSPVector3);
        unsigned int GetSkinRenderGroup();
        void SetVisibility(bool8);
        void SetExpand(bool8);
        SP::cMWModel * GetModel();
        void Shutdown();
        void ResetHighQualityTimer();
        bool8 NeedsHighQualityPass();
        void SetDefaultMaterial(unsigned int);
        void SetSkinResolutions(float, float);
        eastl::vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_ mOrderedBlocks;  // 0x9c
        SP::cMaterial * mDrawMaterial;  // 0xac
        unsigned int mInstance;  // 0xb0
        unsigned int mGroup;  // 0xb4
        EA::AutoRefCount_SP__cMWModel_ mModel;  // 0xb8
        eastl::vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_ mBlockMatInfos;  // 0xbc
        SP::cShaderDataMaterialParams * mSpecParams;  // 0xcc
        EA::AutoRefCount_SP__cTextureInstance_ mDiffuseTex;  // 0xd0
        EA::AutoRefCount_SP__cTextureInstance_ mNormalTex;  // 0xd4
        bool8 mAllowHighQualityPass;  // 0xd8
        bool8 mLastPassHighQuality;  // 0xd9
        EA::Stopwatch mQualityTimer;  // 0xe0
        float mSkinResolutionRealtime;  // 0xf8
        float mSkinResolutionHighQuality;  // 0xfc
        float mSkinResolution;  // 0x100
    private:
        bool8 mExpand;  // 0x104
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorSkinPart) == 0x108, "SP::cSPEditorSkinPart size mismatch vs pre-release PDB");
}
