#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/tLerpAngle.h"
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
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x4c4ba, size=0x124
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tLerpAngle;
}
namespace SP {
    class tLerpScalar;
}
namespace SP {
    class tLerpVector3;
}
class cSPMatrix3;
class cSPVector3;

namespace SP {
    class cMouseCameraController : public SP::cICameraController, public EA::RefCountTemplate_int_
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
        cMouseCameraController(const SP::cMouseCameraController *);
        cMouseCameraController(SP::cPropertyList *);
        virtual ~cMouseCameraController();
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
    protected:
        void StartCameraMove();
        void UpdateCamera(SP::cMouseCameraController::tCameraMode, float, float);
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
        float mAnchorX;  // 0x3c
        float mAnchorY;  // 0x40
        bool8 mZUp;  // 0x44
        SP::tLerpAngle mCameraTheta;  // 0x48
        SP::tLerpAngle mCameraPhi;  // 0x58
        SP::tLerpAngle mCameraRoll;  // 0x68
        cSPMatrix3 mCameraBaseOrientation;  // 0x78
        SP::tLerpVector3 mSubjectPosition;  // 0x9c
        SP::tLerpScalar mFieldOfView;  // 0xbc
        SP::tLerpVector3 mCamOffset;  // 0xcc
        float mStartCameraTheta;  // 0xec
        float mStartCameraPhi;  // 0xf0
        float mStartCameraDistance;  // 0xf4
        float mStartCameraOffsetX;  // 0xf8
        float mStartCameraOffsetY;  // 0xfc
        cSPVector3 mStartSubjectPosition;  // 0x100
        float mCameraMinZoomDistance;  // 0x10c
        float mCameraMaxZoomDistance;  // 0x110
        float mCameraMinPitch;  // 0x114
        float mCameraMaxPitch;  // 0x118
        float mNearClip;  // 0x11c
        float mFarClip;  // 0x120
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMouseCameraController) == 0x124, "SP::cMouseCameraController size mismatch vs pre-release PDB");
}
