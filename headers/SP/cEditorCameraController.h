#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cLocalInputState.h"
namespace EA { namespace IO { class IStream; }}
namespace SP { class cICameraManager; }
namespace SP { class cPropertyList; }
namespace SP { class cSPEditorModel; }
namespace SP { class cViewer; }
#include "SP/cICameraController.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountTemplate_int_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x3aacd, size=0xf8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocalInputState;
}
class cSPVector3;

namespace SP {
    class cEditorCameraController : public SP::cICameraController, public EA::RefCountTemplate_int_
    {
    public:
        enum tCameraMode {
            kModeRotate = 0,
            kModePanXY = 1,
            kModeZoomX = 2,
            kModeZoomY = 3,
            kModeZoomXY = 4,
            kModeNone = 5,
        };
        cEditorCameraController(const SP::cEditorCameraController *);
        cEditorCameraController(SP::cPropertyList *);
        virtual ~cEditorCameraController();
        virtual bool8 Init(SP::cICameraManager *);
        virtual bool8 Shutdown();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void Activate();
        virtual void Deactivate();
        virtual void Update(unsigned int, SP::cViewer *);
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual bool8 MatchViewer(SP::cViewer *);
        virtual bool8 SaveToStream(EA::IO::IStream *);
        virtual bool8 LoadFromStream(EA::IO::IStream *);
        virtual SP::cPropertyList * GetConfig();
        virtual void ConfigUpdated();
        void HackFocusHintGotKeyDown();
        void SetEditorScale(float);
        void SetTurntableMode(bool8);
        void SetCenterCameraOffset();
        void SetPartModeCameraOffset();
        void SetPaintModeCameraOffset();
        void SetCameraOffsetPosition(cSPVector3, bool8);
        void DoAutoZoom(SP::cSPEditorModel *, unsigned int);
        void Zoom(float);
        void RotateLeftRight(float);
        void RotateUpDown(float);
        void DoRotateTurntable(bool8);
        virtual const cSPVector3 GetAudioAnchorPosition();
        void GetCameraThetaPhiZoomOffset(float *, float *, float *, cSPVector3 *);
        void AdjustForReset();
    private:
        void UpdateCamera(SP::cEditorCameraController::tCameraMode, float, float);
        void GetCameraToWorldTransform(cSPTransform *);
        float AutoFrameAdjust();
    protected:
        EA::AutoRefCount_SP__cPropertyList_ mConfig;  // 0x10
        float mZoomScale;  // 0x14
        float mTranslateScale;  // 0x18
        float mRotateScale;  // 0x1c
        float mLastX;  // 0x20
        float mLastY;  // 0x24
        float mInitialCameraZoom;  // 0x28
        bool8 mSawMouseDown;  // 0x2c
        bool8 mZUp;  // 0x2d
        float mTargetCameraTheta;  // 0x30
        float mTargetCameraPhi;  // 0x34
        float mTargetCameraZoom;  // 0x38
        float mTargetCameraZoomModifier;  // 0x3c
        float mTargetCameraOffsetX;  // 0x40
        float mTargetCameraOffsetY;  // 0x44
        float mActualCameraTheta;  // 0x48
        float mActualCameraPhi;  // 0x4c
        float mActualCameraZoom;  // 0x50
        float mActualCameraZoomModifier;  // 0x54
        float mActualCameraOffsetX;  // 0x58
        float mActualCameraOffsetY;  // 0x5c
        float mCameraMinZoomDistance;  // 0x60
        float mCameraMaxZoomDistance;  // 0x64
        float mMinZoomModifierPercent;  // 0x68
        float mMaxZoomModifierPercent;  // 0x6c
        float mCameraMinPhi;  // 0x70
        float mCameraMaxPhi;  // 0x74
        float mNearClip;  // 0x78
        float mFarClip;  // 0x7c
        float mFieldOfView;  // 0x80
        bool8 mHackFocusHintGotKeyDown;  // 0x84
        cSPVector3 mActualCameraPositionOffset;  // 0x88
        cSPVector3 mTargetCameraPositionOffset;  // 0x94
        float mEditorScale;  // 0xa0
        bool8 mTurntableMode;  // 0xa4
        float mInitialTurntableAngle;  // 0xa8
        float mInitialTurntableTheta;  // 0xac
        SP::cLocalInputState mLocalInputState;  // 0xb0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEditorCameraController) == 0xf8, "SP::cEditorCameraController size mismatch vs pre-release PDB");
}
