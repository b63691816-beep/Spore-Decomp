#pragma once
#include "SP/cAnimationData.h"
#include "SP/cAnimatingCreature.h"
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSwatch3DView.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cAnimatingCreature; }
namespace SP { class cMWModel; }
#include "EA/Messaging/IHandler.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cAnimatingCreature_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPTransform_eastl__sp_vector_allocator_.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x27a14, size=0x140
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cSwatch3DView;
}
class cSPMatrix3;

namespace SP {
    class cSPSwatch : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_, public EA::Messaging::IHandler
    {
    public:
        enum SwatchTriggerBehavior {
            kNone = 748895195,
            kDrag = 1912241471,
            kClick = 1584507803,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        cSPSwatch(const SP::cSPSwatch *);
        cSPSwatch();
        virtual ~cSPSwatch();
        void Init(const EA::ResourceMan::Key *, EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, bool8, bool8, SP::cAnimatingCreature::eLODType, bool8);
        void Init(const EA::ResourceMan::Key *, EA::UTFWin::IWindow *, bool8, bool8, SP::cAnimatingCreature::eLODType, bool8);
        virtual void Shutdown();
        virtual void Update(unsigned int);
        virtual void SetModel(const EA::ResourceMan::Key *);
        virtual void SetModelKey(const EA::ResourceMan::Key *);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void SetVisibility(bool8);
        virtual bool8 IsVisible();
        void SetForceRotation(bool8);
        void SetEditorCameraController(bool8);
        void SetNeverLoadModel(bool8);
        void SetIgnoreFocusChange(bool8);
        void SetLoadOnDemand(bool8);
        void SetAllowRotation(bool8);
        bool8 GetAllowRotation();
        void SetAllowTooltip(bool8);
        bool8 GetAllowTooltip();
        bool8 GetIsModelBaked();
        void SetMaxViewportScaleFactor(float);
        void SetShadeColor(float, float, float);
        virtual EA::UTFWin::IWindow * GetWindow();
        SP::cMWModel * GetModel();
        void SetCamera(unsigned int);
        EA::Point2DT_float_ GetCenter();
        virtual void SetDisplay3DModel(bool8);
        bool8 GetDisplay3DModel();
        virtual SP::cAnimatingCreature * GetCreature();
        void PlayAnimation(unsigned int, bool8);
        void StopAnimation();
        void SetCreatureLOD(SP::cAnimatingCreature::eLODType);
        SP::cSPSwatch::SwatchTriggerBehavior GetTriggerBehavior();
        void SetTriggerBehavior(SP::cSPSwatch::SwatchTriggerBehavior);
    protected:
        void InitInternal(EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, bool8, bool8, bool8, SP::cAnimatingCreature::eLODType, bool8);
        virtual void EndInteraction();
        virtual bool8 IgnoreFocusChange();
        virtual void OnRollover();
        virtual void OffRollover();
        virtual void OnLeftMouseDown();
        virtual void UpdateSwatchPosition(unsigned int);
        virtual const float GetViewportMaxScale();
        virtual bool8 TriggerCondition();
        virtual void OnTriggerCondition();
        virtual void OnBakingIsDone();
        virtual void RotateModel();
        virtual void Show3DModel();
        virtual void Hide3DModel();
        virtual bool8 ShouldRenderModel();
        void SetTriggerWindow(EA::UTFWin::IWindow *);
        void SetWantToRenderModel(bool8);
        bool8 GetWantToRenderModel();
        void SetDefaultDeforms();
        SP::cSwatch3DView m3DView;  // 0x10
        EA::ResourceMan::Key mOriginalItemKey;  // 0x38
        EA::ResourceMan::Key mModelKey;  // 0x44
        EA::AutoRefCount_EA__UTFWin__IWindow_ mBaseWindow;  // 0x50
        EA::AutoRefCount_EA__UTFWin__IWindow_ mModelWindow;  // 0x54
        float mActualViewportScale;  // 0x58
        float mActualAngle;  // 0x5c
        float mTargetAngle;  // 0x60
        float mTargetViewportScale;  // 0x64
        EA::RectT_float_ mOriginalWindowArea;  // 0x68
        EA::Point2DT_float_ mActualViewportCenter;  // 0x78
        EA::Point2DT_float_ mTargetViewportCenter;  // 0x80
        float mMaxViewportScaleFactor;  // 0x88
        cSPMatrix3 mSwatchRotation;  // 0x8c
        float mTargetWindowAlpha;  // 0xb0
        float mCurrentWindowAlpha;  // 0xb4
        float mTargetModelAlpha;  // 0xb8
        float mCurrentModelAlpha;  // 0xbc
        bool8 mLoadModelOnDemand;  // 0xc0
        bool8 mNeverLoadModel;  // 0xc1
        bool8 mDisplay3DModel;  // 0xc2
        bool8 mBakedAsset;  // 0xc3
        bool8 mMouseOverWindow;  // 0xc4
        EA::AutoRefCount_SP__cAnimatingCreature_ mAnimatingCreature;  // 0xc8
        SP::cAnimatingCreature::eLODType mLOD;  // 0xcc
        unsigned int mAnimID;  // 0xd0
        bool8 mAnimIsIdle;  // 0xd4
        bool8 mIsPlayingAnimation;  // 0xd5
        SP::cSPSwatch::SwatchTriggerBehavior mTriggerBehavior;  // 0xd8
    private:
        void SetHasBeenFramed(bool8);
        void FrameModel();
        void PointCameraAtModel(unsigned int);
        void SetModelInternal();
        bool8 CanActuallyRenderModel();
        void LoadModel(EA::ResourceMan::Key *);
        void OnModelLoad();
        void SetModelAlpha(SP::cMWModel *, float);
        void ShutDownModel();
        void InitStaticEffects();
        void AddAdditionalModel(const EA::ResourceMan::Key *);
        void InitAdditionalModels();
        void FrameBakedModelForEditorCamera();
        void PlayMinteralAnimations();
        EA::AutoRefCount_SP__cMWModel_ mModel;  // 0xdc
        eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_ mStaticEffects;  // 0xe0
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mStaticEffectsTransforms;  // 0xf0
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mAdditionalModelKeys;  // 0x100
        eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_ mAdditionalModels;  // 0x110
        float mLifetime;  // 0x120
        bool8 mHasBeenFramed;  // 0x124
        bool8 mModelLoaded;  // 0x125
        bool8 mModelLoadStarted;  // 0x126
        bool8 mIsModelBaked;  // 0x127
        bool8 mCreatedCreature;  // 0x128
        bool8 mUseStaticEffects;  // 0x129
        bool8 mVisible;  // 0x12a
        bool8 mForceRotation;  // 0x12b
        bool8 mIgnoreFocusChange;  // 0x12c
        bool8 mWantToRenderModel;  // 0x12d
        bool8 mAllowRotation;  // 0x12e
        bool8 mAllowTooltip;  // 0x12f
        bool8 mUseEditorCameraController;  // 0x130
        bool8 mCapturedMouseButtons[5];  // 0x131
        unsigned int mCamera;  // 0x138
        unsigned int mID;  // 0x13c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSwatch) == 0x140, "SP::cSPSwatch size mismatch vs pre-release PDB");
}
