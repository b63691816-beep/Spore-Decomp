#pragma once
#include "cSPBoundingBox.h"
#include "SP/cLocalInputState.h"
namespace SP { class cAnimRef; }
namespace SP { class cIModelWorld; }
namespace SP { class cMWModel; }
namespace SP { class cMeshData; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cIAppMode.h"
#include "EA/AutoRefCount_SP__cDebugDrawGroup_.h"
#include "EA/AutoRefCount_SP__cGameModelResource_.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cMWObject_.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMWObject__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cAnimRef_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x34b7e, size=0xfc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIApp;
}
namespace SP {
    class cLocalInputState;
}

namespace SP {
    class cAppModeModelViewer : public SP::cIAppMode, public EA::RefCountVTemplate_int_, public EA::Messaging::IHandlerRC
    {
    public:
        cAppModeModelViewer(const SP::cAppModeModelViewer *);
        cAppModeModelViewer();
        virtual ~cAppModeModelViewer();
        virtual bool8 PreInit();
        virtual bool8 Init(SP::cIApp *);
        virtual bool8 Shutdown();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Activate();
        virtual void Deactivate();
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual void HandleSimulationUpdate(float, float);
        void ClearModels();
        bool8 SetActiveModel(int);
        void SetIdentityOn(bool8);
        void LoadCivColors();
        void SetForceMultiBlend(bool8);
        void LoadModel(SP::cMWModel *, bool8);
        SP::cMWModel * LoadModel(unsigned int, unsigned int, bool8);
        SP::cMWModel * LoadModel(const wchar_t *, bool8);
        bool8 CreateModelArrayByName(const wchar_t *, int);
        SP::cMWModel * AddModel(unsigned int, unsigned int);
        SP::cMWModel * AddModel(const wchar_t *);
        void FinishLoad(SP::cMWModel *);
        void AdjustModelCount();
        bool8 IsDeformAnim(const SP::cAnimRef *);
        void ShowDeformationHandles(SP::cMWModel *);
        void AnimateDeformationHandles(const SP::cAnimRef *, float);
        void UpdateHandleSelection();
        void FrameModels();
        cSPBoundingBox GetMaxBBox();
        void ReloadModel();
        SP::cMWModel * CreateModelOrTexture(unsigned int, unsigned int);
        SP::cIModelWorld * ModelWorld();
        SP::cMWModel * CurrentModel();
        void SetDebugMesh(SP::cMeshData *);
    protected:
        SP::cIApp * mApp;  // 0x10
        SP::cLocalInputState mLocalState;  // 0x14
        bool8 mYUp;  // 0x5c
        unsigned int mMouseDownModifiers;  // 0x60
        bool8 mDrawGrid;  // 0x64
        bool8 mDrawBones;  // 0x65
        int mDrawBoneIndex;  // 0x68
        bool8 mForceMultiBlend;  // 0x6c
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mModelResourceKeys;  // 0x70
        int mCurrentModelIndex;  // 0x80
        eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_ mModelInstances;  // 0x84
        EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x94
        int mModelCount;  // 0x98
        unsigned int mCurrentInstanceID;  // 0x9c
        unsigned int mCurrentGroupID;  // 0xa0
        eastl::vector_SP__cAnimRef_eastl__sp_vector_allocator_ mAnimationIDs;  // 0xa4
        eastl::vector_EA__AutoRefCount_SP__cMWObject__eastl__sp_vector_allocator_ mDeformationHandleModels;  // 0xb4
        EA::AutoRefCount_SP__cMWModel_ mLastPickedModel;  // 0xc4
        EA::AutoRefCount_SP__cPropertyList_ mConfig;  // 0xc8
        EA::AutoRefCount_SP__cGameModelResource_ mTexturePreviewModel;  // 0xcc
        EA::AutoRefCount_SP__cMeshData_ mDebugDisplayMesh;  // 0xd0
        EA::AutoRefCount_SP__cDebugDrawGroup_ mDebugDrawGroup;  // 0xd4
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0xd8
        bool8 mIdentityOn;  // 0xdc
        unsigned int mLastUpdateTime;  // 0xe0
        unsigned int mLastColorIndex;  // 0xe4
        eastl::vector_cSPColorRGB_eastl__sp_vector_allocator_ mCivColors;  // 0xe8
        float mCellStage;  // 0xf8
        static float mTimeScale;  // static const/member (value not captured)
        static float mBlendTime;  // static const/member (value not captured)
        static int mCurrentChannelIndex;  // static const/member (value not captured)
        static int mChannelCount;  // static const/member (value not captured)
        static bool8 mNoAnimation;  // static const/member (value not captured)
        static eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mAnimationFlags;  // static const/member (value not captured)
        static eastl::basic_string_wchar_t_eastl__allocator_ mCurrentModelName;  // static const/member (value not captured)
        static float mModelScale;  // static const/member (value not captured)
        static int mModelVertices;  // static const/member (value not captured)
        static int mModelIndices;  // static const/member (value not captured)
        static int mModelPrimitives;  // static const/member (value not captured)
        static wchar_t * GetModelName();
        static wchar_t * GetAnimationString();
        static wchar_t * GetModelStats();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAppModeModelViewer) == 0xfc, "SP::cAppModeModelViewer size mismatch vs pre-release PDB");
}
