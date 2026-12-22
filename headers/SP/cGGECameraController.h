#pragma once
#include "cSPQuaternion.h"
#include "EA/COM/InterfaceId.h"
#include "SP/tGGELerpVector3.h"
#include "SP/tLerpAngle.h"
#include "SP/tLerpQuaternion.h"
#include "SP/tLerpScalar.h"
#include "SP/tLerpVector3.h"
namespace EA { namespace IO { class IStream; }}
namespace SP { class cICameraManager; }
namespace SP { class cPropertyList; }
namespace SP { class cViewer; }
#include "SP/cICameraController.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountTemplate_int_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x1f2d7, size=0x1ac
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tGGELerpVector3;
}
namespace SP {
    class tLerpAngle;
}
namespace SP {
    class tLerpQuaternion;
}
namespace SP {
    class tLerpScalar;
}
namespace SP {
    class tLerpVector3;
}
class cSPTransform;
class cSPVector3;

namespace SP {
    class cGGECameraController : public SP::cICameraController, public EA::RefCountTemplate_int_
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
        cGGECameraController(const SP::cGGECameraController *);
        cGGECameraController(SP::cPropertyList *);
        virtual ~cGGECameraController();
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
        virtual const cSPVector3 GetAudioAnchorPosition();
        virtual void SetRotationAngle(float);
        virtual void setEffectsLock(bool8);
        void ZeroOutRotationAngles();
        void SetOrientation(cSPQuaternion, bool8);
        float getMomentum();
        void SetCameraOffset(cSPVector3);
        void SetZooming(bool8);
        void SetZoomDuration(float);
        float GetDistance(cSPVector3, cSPVector3);
        float GetOffset();
    protected:
        void StartCameraMove();
        void UpdateCamera(SP::cGGECameraController::tCameraMode, float, float);
        void GetCameraToWorldTransform(cSPTransform *);
        bool8 PreviousEventWasZoom();
        bool8 mIsMayaStyle;  // 0x10
        bool8 mExponential;  // 0x11
        bool8 mPanSubjectPos;  // 0x12
        int mPrevModIndex;  // 0x14
        unsigned int mPreviousModifiers[3];  // 0x18  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        EA::AutoRefCount_SP__cPropertyList_ mConfig;  // 0x24
        float mZoomScale;  // 0x28
        float mWheelZoomScale;  // 0x2c
        float mTranslateScale;  // 0x30
        float mExponentialPanScale;  // 0x34
        float mRotateScale;  // 0x38
        float mZoomScaleKeyboard;  // 0x3c
        float mRotateScaleKeyboard;  // 0x40
        float mAnchorX;  // 0x44
        float mAnchorY;  // 0x48
        bool8 mZUp;  // 0x4c
        SP::tLerpAngle mCameraTheta;  // 0x50
        SP::tLerpAngle mCameraPhi;  // 0x60
        SP::tLerpAngle mCameraRoll;  // 0x70
        SP::tLerpVector3 mSubjectPosition;  // 0x80
        SP::tLerpScalar mFieldOfView;  // 0xa0
        SP::tGGELerpVector3 mCamOffset;  // 0xb0
        float mStartCameraTheta;  // 0xd4
        float mStartCameraPhi;  // 0xd8
        float mStartCameraDistance;  // 0xdc
        float mStartCameraOffsetX;  // 0xe0
        float mStartCameraOffsetY;  // 0xe4
        cSPVector3 mStartSubjectPosition;  // 0xe8
        float mCameraMinZoomDistance;  // 0xf4
        float mCameraMaxZoomDistance;  // 0xf8
        float mCameraMinPitch;  // 0xfc
        float mCameraMaxPitch;  // 0x100
        float mNearClip;  // 0x104
        float mFarClip;  // 0x108
        SP::tLerpQuaternion mOrientation;  // 0x10c
        float mRotationAngle;  // 0x134
        bool8 mIsEffectsControlled;  // 0x138
        float mPreviousX;  // 0x13c
        float mPreviousDx;  // 0x140
        SP::tLerpScalar mMomentum;  // 0x144
        bool8 mMouseDown;  // 0x154
        float mMomentumScale;  // 0x158
        bool8 mPicActive;  // 0x15c
        bool8 mZooming;  // 0x15d
        cSPVector3 mCurrentAt;  // 0x160
        cSPTransform mCurrentTransform;  // 0x16c
        unsigned int mZoomDurationMS;  // 0x1a4
        unsigned int mCurrentZoomDurationMS;  // 0x1a8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGGECameraController) == 0x1ac, "SP::cGGECameraController size mismatch vs pre-release PDB");
}
