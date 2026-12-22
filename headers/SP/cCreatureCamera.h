#pragma once
#include "cSPBoundingBox.h"
#include "cSPVector2.h"
#include "cSPMatrix4.h"
#include "cSPQuaternion.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/cLocalInputState.h"
#include "SP/eCameraInputState.h"
namespace EA { namespace IO { class IStream; }}
namespace SP { class cICameraManager; }
namespace SP { class cPropertyList; }
namespace SP { class cViewer; }
#include "SP/cICameraController.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x254bc, size=0x31c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cLocalInputState;
}
namespace SP {
    enum eCameraInputState;
}
class cSPTransform;
class cSPVector2;

namespace SP {
    class cCreatureCamera : public SP::cICameraController, public EA::RefCountVTemplate_int_
    {
    public:
        class tCameraData
        {
        public:
            float dt;  // 0x0
            float oscillationTime;  // 0x4
            float breathOffset;  // 0x8
            cSPVector3 shakeOffset;  // 0xc
            float roll;  // 0x18
            cSPVector3 referenceHeading;  // 0x1c
            float wantInterpolationTimer;  // 0x28
            bool8 bFirstPersonView;  // 0x2c
            bool8 bExitedFirstPersonView;  // 0x2d
            bool8 bTranOutOfFirstPersonView;  // 0x2e
            cSPVector3 lastFirstPersonViewPos;  // 0x30
            cSPVector3 platformPosition;  // 0x3c
            cSPVector3 platformVelocity;  // 0x48
            cSPQuaternion platformOrientation;  // 0x54
            cSPVector3 platformFacing;  // 0x64
            cSPVector3 platformRight;  // 0x70
            cSPVector3 platformUp;  // 0x7c
            cSPVector3 platformWorldUp;  // 0x88
            cSPVector3 avatarPosition;  // 0x94
            cSPVector3 avatarVelocity;  // 0xa0
            cSPVector3 avatarFacing;  // 0xac
            cSPVector3 avatarUp;  // 0xb8
            cSPBoundingBox avatarBounds;  // 0xc4
            bool8 playerUnderWater;  // 0xdc
            bool8 playerActivelyMoving;  // 0xdd
            float playerDeltaTheta;  // 0xe0
            float playerDeltaPitch;  // 0xe4
            float playerDeltaDistance;  // 0xe8
            float currentPlayerTheta;  // 0xec
            float currentPlayerPitch;  // 0xf0
            float currentPlayerDistance;  // 0xf4
            bool8 reverseAngle;  // 0xf8
            bool8 reverseAngleChanged;  // 0xf9
            cSPVector3 desiredPosition;  // 0xfc
            cSPVector3 desiredLookAt;  // 0x108
            cSPVector3 lookAtOffset;  // 0x114
            float mDesiredLookAtXOffset;  // 0x120
            float mDesiredLookAtYOffset;  // 0x124
            float mCurrentLookAtXOffset;  // 0x128
            float mCurrentLookAtYOffset;  // 0x12c
            cSPVector3 newPlatformPosition;  // 0x130
            cSPVector3 newPlatformVelocity;  // 0x13c
            cSPQuaternion newPlatformOrientation;  // 0x148
            bool8 useAlternateCamera;  // 0x158
            cSPVector3 alternatePosition;  // 0x15c
            float desiredPlayerTheta;  // 0x168
            float desiredPlayerPitch;  // 0x16c
            float desiredPlayerDistance;  // 0x170
            float targetCameraTheta;  // 0x174
            float targetCameraPhi;  // 0x178
            float targetCameraDistance;  // 0x17c
            float currentCameraTheta;  // 0x180
            float currentCameraPhi;  // 0x184
            float currentCameraDistance;  // 0x188
            float nonPenetratingPhi;  // 0x18c
            bool8 bPenetrating;  // 0x190
            bool8 bCollidingWithObstacles;  // 0x191
            float nonCollidingTheta;  // 0x194
            float nonCollidingDistance;  // 0x198
            float nonCollidingPhi;  // 0x19c
            cSPVector3 targetCameraAnchorPos;  // 0x1a0
            cSPQuaternion targetCameraOrientation;  // 0x1ac
            cSPVector3 currentCameraAnchorPos;  // 0x1bc
            cSPQuaternion currentCameraOrientation;  // 0x1c8
            float terrainOffset;  // 0x1d8
            tCameraData(const SP::cCreatureCamera::tCameraData *);
            tCameraData();
        };
        enum eCameraMode {
            kCameraModeMouseControl = 0,
            kCameraModeKeyboardControl = 1,
            kCameraModeFree = 2,
            kNumCameraModes = 3,
        };
        cCreatureCamera(const SP::cCreatureCamera *);
        cCreatureCamera(SP::cPropertyList *);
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
        const cSPVector3 * GetPosition();
        const cSPVector3 * GetFacing();
        const cSPVector3 * GetLookAt();
        void ToggleFreeCamera();
        void SetCameraMode(SP::cCreatureCamera::eCameraMode);
        SP::cCreatureCamera::eCameraMode GetCameraMode();
        void SetCameraInputState(SP::eCameraInputState);
        void SetTargetAnchorPositionAndOrientation(const cSPVector3 *, const cSPQuaternion *);
        void SetCameraAnchorPositionAndOrientation(const cSPVector3 *, const cSPQuaternion *);
        void SetCurrentAndTargetPolarCoordinates(float, float, float);
        void SetTargetPolarCoordinates(float, float, float);
        void SetMouseSensitivity(float, float, float);
        void SetInitialCameraPositionOrientationAndPolarCoords(const cSPVector3 *, const cSPQuaternion *, float, float, float);
        void SetCameraBehindAvatar(float);
        void SetPitchAndDistance(float, float);
        virtual const cSPVector3 GetAudioAnchorPosition();
        bool8 mbEnableInput;  // 0x10
        bool8 mbSkipInit;  // 0x11
    protected:
        void UpdateCamera_StandardControl(float);
        void UpdateCamera_Free(float);
        void UpdateAvatarAlpha();
        void ResolveHillCollisions();
        void DrawDebugInfo();
    private:
        void InitCameraData();
        void BeginCameraUpdate();
        void KeepHorizonInView();
        void MoveTowardsGoal();
        void AimTowardsTarget(bool8);
        void ApplyBreathing();
        void ApplyShake();
        void ApplyPlayerRequests();
        void ApplyPlayerDeltas(bool8);
        void KeepLineOfSightToAvatar_hills();
        void KeepLineOfSightToAvatar_trees();
        void EndPositionUpdate();
        void EndOrientationUpdate();
        void CutToPosition();
        void EnsureAvatarVisibility();
        void ExitFirstPersonView();
        void UpdateDesiredLookAt();
        void ManageAutoCameraMovement(float);
        void TransitionFixedAndFollow();
        void PrintDebug(SP::cViewer *);
        void RotateAvatarToFaceCamDir();
        void NormalizeTheta();
        float CalculatePitchBasedOnDistance(float);
        float ClampPitchBasedOnDistance(float, float);
        float GetPitch(float, float);
        void SetInterpTimes(float, float, float, float, float);
        cSPVector3 GetCurrentCameraFacing();
        cSPVector3 GetCurrentCameraPosition();
        void GetCurrentCameraMatrix44(cSPMatrix4 *);
        void CalculateCameraToWorldMatrix();
        void KeepCameraAboveGround();
        void ResolveTribeCityCollisions();
        SP::eCameraInputState mCameraInputState;  // 0x14
        SP::cCreatureCamera::eCameraMode mCameraMode;  // 0x18
        SP::cCreatureCamera::eCameraMode mDesiredCameraMode;  // 0x1c
        bool8 mbTransImmediately;  // 0x20
        SP::cCreatureCamera::tCameraData mCameraData;  // 0x24
        float mMouseSensitivityX;  // 0x200
        float mMouseSensitivityY;  // 0x204
        float mMouseSensitivityZ;  // 0x208
        float mMaxAnchorDistance;  // 0x20c
        float mMinCameraPhi;  // 0x210
        float mMaxCameraPhi;  // 0x214
        float mMinCameraDistance;  // 0x218
        float mMaxCameraDistance;  // 0x21c
        float mInitialDistance;  // 0x220
        float mInitialRotation;  // 0x224
        float mNearClip;  // 0x228
        float mFarClip;  // 0x22c
        float mInterpolateAnchorTime;  // 0x230
        float mInterpolateOrientationTime;  // 0x234
        float mInterpolateThetaTime;  // 0x238
        float mInterpolatePitchTime;  // 0x23c
        float mInterpolateDistanceTime;  // 0x240
        bool8 mbAutoPitchActive;  // 0x244
        cSPVector2 mAvatarMovingAutoPitchFar;  // 0x248
        cSPVector2 mAvatarMovingAutoPitchClose;  // 0x250
        float mAvatarMovingAutoPitchInterpTime;  // 0x258
        float mInterpolateAnchorMultiplier;  // 0x25c
        float mFieldOfViewX;  // 0x260
        float mFieldOfViewY;  // 0x264
        cSPTransform mCameraToWorld;  // 0x268
        bool8 mTransformNeedsUpdating;  // 0x2a0
        bool8 mCameraReverse;  // 0x2a1
        EA::Messaging::AutoHandler mMessageRegistration;  // 0x2a4
        bool8 mbCanToggleFirstPersonView;  // 0x2b8
        float mFirstPersonViewTheta;  // 0x2bc
        float mFirstPersonViewPhi;  // 0x2c0
        bool8 mbLockOutPlayerDeltas;  // 0x2c4
        bool8 mbAllowRealignment;  // 0x2c5
        bool8 mbRealignAvatar;  // 0x2c6
        float mLftMouseDownDuration;  // 0x2c8
        SP::cLocalInputState mLocalInputState;  // 0x2cc
        bool8 mbActive;  // 0x314
        EA::AutoRefCount_SP__cPropertyList_ mConfig;  // 0x318
    public:
        virtual ~cCreatureCamera();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureCamera) == 0x31c, "SP::cCreatureCamera size mismatch vs pre-release PDB");
}
