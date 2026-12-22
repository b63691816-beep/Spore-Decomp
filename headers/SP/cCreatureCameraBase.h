#pragma once
#include "cSPMatrix4.h"
#include "cSPQuaternion.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/cCreatureCameraDepends.h"
namespace EA { namespace IO { class IStream; }}
namespace SP { class cAnimatingCreature; }
namespace SP { class cICameraManager; }
namespace SP { class cPropertyList; }
namespace SP { class cViewer; }
#include "SP/cICameraController.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x1ea06, size=0x1f8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cCreatureCameraDepends;
}
class cSPTransform;

namespace SP {
    class cCreatureCameraBase : public SP::cICameraController, public EA::RefCountVTemplate_int_
    {
    public:
        class tCameraData
        {
        public:
            float dt;  // 0x0
            cSPVector3 platformPosition;  // 0x4
            cSPVector3 platformVelocity;  // 0x10
            cSPQuaternion platformOrientation;  // 0x1c
            cSPVector3 avatarPosition;  // 0x2c
            float currentPlayerTheta;  // 0x38
            float currentPlayerPitch;  // 0x3c
            float currentPlayerDistance;  // 0x40
            cSPVector3 desiredPosition;  // 0x44
            cSPVector3 desiredLookAt;  // 0x50
            float mDesiredLookAtXOffset;  // 0x5c
            float mDesiredLookAtYOffset;  // 0x60
            cSPVector3 newPlatformPosition;  // 0x64
            cSPVector3 newPlatformVelocity;  // 0x70
            cSPQuaternion newPlatformOrientation;  // 0x7c
            float desiredPlayerTheta;  // 0x8c
            float desiredPlayerPitch;  // 0x90
            float desiredPlayerDistance;  // 0x94
            float nonPenetratingPhi;  // 0x98
            bool8 bPenetrating;  // 0x9c
            cSPVector3 currentPreTranslate;  // 0xa0
            cSPVector3 desiredPreTranslate;  // 0xac
            bool8 bTransitioning;  // 0xb8
            tCameraData(const SP::cCreatureCameraBase::tCameraData *);
            tCameraData();
        };
        enum eCameraMode {
            kCameraModeMouseControl = 0,
            kNumCameraModes = 1,
        };
        enum eCameraInputState {
            kCameraInputStateNormal_ = 0,
            kCameraInputStateSwingLeft_ = 1,
            kCameraInputStateSwingRight_ = 2,
            kCameraInputStateReset_ = 3,
            kCameraInputStateZoomIn_ = 4,
            kCameraInputStateZoomOut_ = 5,
            kCameraInputStateSwingUp_ = 6,
            kCameraInputStateSwingDown_ = 7,
        };
        cCreatureCameraBase(const SP::cCreatureCameraBase *);
        cCreatureCameraBase(SP::cPropertyList *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Init(SP::cICameraManager *);
        virtual bool8 Shutdown();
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
        void ReloadTuning();
        void UpdateCamera(float);
        void SetMouseSensitivity(float, float, float);
        void Zoom(float);
        void RotateLeftRight(float);
        void SetInitialCameraValues(float, float, float, const cSPVector3 *);
        virtual const cSPVector3 GetAudioAnchorPosition();
        SP::cCreatureCameraDepends mDepends;  // 0x10
        void InitCreatureData(SP::cAnimatingCreature *);
        void SetCurrentPolarCoords(float, float, float);
        void SetDesiredPolarCoords(float, float, float);
        cSPVector3 GetCurrentCameraPosition();
        SP::cCreatureCameraBase::eCameraInputState GetCameraState();
        void Disable();
        void Enable();
        bool8 IsEnabled();
    protected:
        void UpdateCamera_StandardControl(float);
    private:
        void InitCameraData();
        void BeginCameraUpdate();
        void MoveTowardsGoal();
        void AimTowardsTarget(bool8);
        void ApplyPlayerRequests();
        void ApplyPlayerDeltas(bool8);
        void EndPositionUpdate();
        void EndOrientationUpdate();
        void UpdateDesiredLookAt();
        void NormalizeTheta();
        void SetInterpTimes(float, float, float, float, float);
        cSPVector3 GetCurrentCameraFacing();
        void GetCurrentCameraMatrix44(cSPMatrix4 *);
        void CalculateCameraToWorldMatrix();
        void KeepCameraAboveGround();
        SP::cCreatureCameraBase::eCameraInputState mCameraInputState;  // 0x88
        SP::cCreatureCameraBase::eCameraInputState mCameraState;  // 0x8c
        SP::cCreatureCameraBase::eCameraMode mCameraMode;  // 0x90
        SP::cCreatureCameraBase::eCameraMode mDesiredCameraMode;  // 0x94
        SP::cCreatureCameraBase::tCameraData mCameraData;  // 0x98
        float mMouseSensitivityX;  // 0x154
        float mMouseSensitivityY;  // 0x158
        float mMouseSensitivityZ;  // 0x15c
        float mMinCameraPhi;  // 0x160
        float mMaxCameraPhi;  // 0x164
        float mMinCameraDistance;  // 0x168
        float mMaxCameraDistance;  // 0x16c
        float mNearClip;  // 0x170
        float mFarClip;  // 0x174
        float mInterpolateAnchorTime;  // 0x178
        float mInterpolateOrientationTime;  // 0x17c
        float mInterpolateThetaTime;  // 0x180
        float mInterpolatePitchTime;  // 0x184
        float mInterpolateDistanceTime;  // 0x188
        float mFieldOfViewX;  // 0x18c
        float mFieldOfViewY;  // 0x190
        cSPTransform mCameraToWorld;  // 0x194
        bool8 mTransformNeedsUpdating;  // 0x1cc
        EA::Messaging::AutoHandler mMessageRegistration;  // 0x1d0
        float mMouseX;  // 0x1e4
        float mMouseY;  // 0x1e8
        bool8 mMouseLeftButton;  // 0x1ec
        bool8 mMouseMiddleButton;  // 0x1ed
        bool8 mMouseRightButton;  // 0x1ee
        bool8 mbActive;  // 0x1ef
        bool8 mbEnabled;  // 0x1f0
        EA::AutoRefCount_SP__cPropertyList_ mConfig;  // 0x1f4
    public:
        virtual ~cCreatureCameraBase();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureCameraBase) == 0x1f8, "SP::cCreatureCameraBase size mismatch vs pre-release PDB");
}
