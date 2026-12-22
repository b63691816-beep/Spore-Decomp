#pragma once
#include "cSPVector2.h"
#include "cSPMatrix4.h"
#include "cSPQuaternion.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cLocalInputState.h"
namespace EA { namespace IO { class IStream; }}
namespace SP { class cICameraManager; }
namespace SP { class cPropertyList; }
namespace SP { class cViewer; }
#include "SP/cICameraController.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountTemplate_int_.h"
#include "SP/cHermiteSplineInterpolation_cSPQuaternion_.h"
#include "SP/cHermiteSplineInterpolation_cSPVector3_.h"
#include "SP/cHermiteSplineInterpolation_float_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x11cb6, size=0x360
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocalInputState;
}
class cSPTransform;

namespace SP {
    class cGameCameraController : public SP::cICameraController, public EA::RefCountTemplate_int_
    {
    public:
        class cInterpolationData_float_
        {
        public:
            bool8 targetChanged;  // 0x0
            bool8 targetMoving;  // 0x1
            float currentTime;  // 0x4
            float targetTime;  // 0x8
            float start;  // 0xc
            float current;  // 0x10
            float end;  // 0x14
            float target;  // 0x18
            float velocity;  // 0x1c
            float targetVelocity;  // 0x20
            void Init(float);
            void SetTarget(const float *, bool8);
            void UpdateTarget(float);
            void Brake(float);
        };
        class cInterpolationData_cSPVector3_
        {
        public:
            bool8 targetChanged;  // 0x0
            bool8 targetMoving;  // 0x1
            float currentTime;  // 0x4
            float targetTime;  // 0x8
            cSPVector3 start;  // 0xc
            cSPVector3 current;  // 0x18
            cSPVector3 end;  // 0x24
            cSPVector3 target;  // 0x30
            cSPVector3 velocity;  // 0x3c
            cSPVector3 targetVelocity;  // 0x48
            void Init(cSPVector3);
            void SetTarget(const cSPVector3 *, bool8);
            void UpdateTarget(float);
            void Brake(float);
            cInterpolationData_cSPVector3_(const SP::cGameCameraController::cInterpolationData_cSPVector3_ *);
            cInterpolationData_cSPVector3_();
        };
        class cInterpolationData_cSPQuaternion_
        {
        public:
            bool8 targetChanged;  // 0x0
            bool8 targetMoving;  // 0x1
            float currentTime;  // 0x4
            float targetTime;  // 0x8
            cSPQuaternion start;  // 0xc
            cSPQuaternion current;  // 0x1c
            cSPQuaternion end;  // 0x2c
            cSPQuaternion target;  // 0x3c
            cSPQuaternion velocity;  // 0x4c
            cSPQuaternion targetVelocity;  // 0x5c
            void Init(cSPQuaternion);
            void SetTarget(const cSPQuaternion *, bool8);
            void UpdateTarget(float);
            void Brake(float);
            cInterpolationData_cSPQuaternion_(const SP::cGameCameraController::cInterpolationData_cSPQuaternion_ *);
            cInterpolationData_cSPQuaternion_();
        };
        enum __unnamed {
            kMinVersion = 0,
            kVersion = 0,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cGameCameraController(const SP::cGameCameraController *);
        cGameCameraController(SP::cPropertyList *);
        virtual ~cGameCameraController();
        virtual bool8 Init(SP::cICameraManager *);
        virtual bool8 Shutdown();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void Activate();
        virtual void Deactivate();
        virtual void ResolveCollisions(float);
        virtual void Update(unsigned int, SP::cViewer *);
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual bool8 MatchViewer(SP::cViewer *);
        virtual bool8 SaveToStream(EA::IO::IStream *);
        virtual bool8 LoadFromStream(EA::IO::IStream *);
        virtual SP::cPropertyList * GetConfig();
        virtual void ConfigUpdated();
        virtual const cSPVector3 GetAudioAnchorPosition();
        void HackFocusHintGotKeyDown();
        void SetTargetAnchorPosition(const cSPVector3 *, bool8);
        void SetAnchorPositionAndOrientation(const cSPVector3 *, const cSPQuaternion *, bool8);
        void SetAnchorPositionFacingNorth(const cSPVector3 *, bool8, bool8);
        void RefreshAnchorPosition();
        const cSPVector3 * GetTargetAnchorPosition();
        const cSPQuaternion * GetTargetAnchorOrientation();
        const cSPQuaternion * GetCurrentAnchorOrientation();
        const cSPVector3 * GetCurrentAnchorPosition();
        void SetTargetPolarCoordinates(float, float, float);
        void SetTargetTheta(float);
        void GetTargetPolarCoordinates(float *, float *, float *);
        void SetCurrentPolarCoordinates(float, float, float);
        void GetCurrentPolarCoordinates(float *, float *, float *);
        void SetCameraDistanceFromAnchor(float);
        float GetCameraDistanceFromAnchor();
        void SetPolarCoordinates(float, float, float);
        void LookAt(const cSPVector3 *, const cSPVector3 *, bool8);
        void SetInterpolationTimes(float, float, float, float, float);
        void RealignAnchorToPolar();
        float GetFieldOfViewX();
        float GetFieldOfViewY();
        float GetAspectRatio();
        float GetNearClip();
        float GetFarClip();
        cSPVector3 GetCurrentPosition();
        cSPVector3 GetCurrentFacing();
        cSPVector3 GetCurrentUp();
        float GetPlayerPreferredTheta();
        void SetPlayerPreferredTheta(float);
        float GetPlayerPreferredPhi();
        void SetPlayerPreferredPhi(float);
        float GetPlayerPreferredDistance();
        void SetPlayerPreferredDistance(float);
        void LoadZoomProgram(unsigned int);
        void ReloadZoomProgram();
        unsigned int GetCurrentZoomProgramID();
        void SetMouseSensitivity(float, float, float);
        void SetEdgeScrollSensitity(float);
        void SetPhiLimits(float, float);
        void SetIgnoreMiddleMouseButton(bool8);
        void ResetKeyStates();
        void MoveCamera(float, float, float, float);
        void SetMouseTrackValues(int, int);
        void SetCameraPreRotateValues(float, float);
        void DoEdgeScroll(bool8);
        bool8 GetEdgeScroll();
        void SetMouseEdgeDistances(const cSPVector2 *);
        void EnableMouseScroll(bool8);
        void SetUIZoomIn(bool8);
        void SetUIZoomOut(bool8);
        void SetUIRotateR(bool8);
        void SetUIRotateL(bool8);
        void SetCivScroll(bool8);
        bool8 GetCivScroll();
        void SetStopCameraTarget(bool8);
        bool8 GetStopCameraTarget();
        void GetCurrentMatrix44(cSPMatrix4 *);
        void SetFieldOfViewX(const float);
        void SetAspectRatio(const float);
        void SetEnableKeyboardCameraControls(bool8);
        void SetEnableCollision(bool8);
        void SetBallisticMotion();
        bool8 IsMovingBallistically();
        void FollowObject(const cSPVector3 *, const cSPVector3 *);
        void ZoomCamera(int);
        void SetRotateButton(unsigned int);
        void SetBallisticMinDistance(float);
    protected:
        void RunCameraScript(float, float, float, float, float);
        void CalculateCameraToWorldTransform();
        void NormalizeTheta();
        float CalculateAnchorInterpolationTime();
        void BuildBallisticSplines();
        void CancelBallisticMotion();
        void UpdateInput(float);
        void UpdateInterpolation(float);
        bool8 mDoEdgeScroll;  // 0x10
        bool8 mMouseScrollIsActive;  // 0x11
        bool8 mCivScroll;  // 0x12
        bool8 mStopCameraTarget;  // 0x13
        bool8 mUIZoomIn;  // 0x14
        bool8 mUIZoomOut;  // 0x15
        bool8 mUIRotateR;  // 0x16
        bool8 mUIRotateL;  // 0x17
        SP::cGameCameraController::cInterpolationData_float_ mCameraAnchorRadius;  // 0x18
        SP::cGameCameraController::cInterpolationData_cSPVector3_ mCameraAnchorDirection;  // 0x3c
        SP::cGameCameraController::cInterpolationData_cSPQuaternion_ mCameraAnchorOrientation;  // 0x90
        SP::cGameCameraController::cInterpolationData_float_ mCameraDistance;  // 0xfc
        SP::cGameCameraController::cInterpolationData_float_ mCameraPitch;  // 0x120
        SP::cGameCameraController::cInterpolationData_float_ mCameraYaw;  // 0x144
        bool8 mBallisticMotion;  // 0x168
        bool8 mAltZoomMode;  // 0x169
        SP::cHermiteSplineInterpolation_float_ mDistanceSpline;  // 0x16c
        SP::cHermiteSplineInterpolation_float_ mPitchSpline;  // 0x19c
        SP::cHermiteSplineInterpolation_cSPVector3_ mDirectionSpline;  // 0x1cc
        SP::cHermiteSplineInterpolation_cSPQuaternion_ mOrientationSpline;  // 0x1fc
        float mLastDeltaTime;  // 0x22c
        float mLastZoomEffort;  // 0x230
        float mTargetCameraPreRotateX;  // 0x234
        float mTargetCameraPreRotateZ;  // 0x238
        float mCurrentCameraPreRotateX;  // 0x23c
        float mCurrentCameraPreRotateZ;  // 0x240
        float mCurrentCameraHeightAboveWater;  // 0x244
        float mAnchorInterpolationTime;  // 0x248
        float mOrientationInterpolationTime;  // 0x24c
        float mThetaInterpolationTime;  // 0x250
        float mPhiInterpolationTime;  // 0x254
        float mDistanceInterpolationTime;  // 0x258
        float mPlayerPreferredTheta;  // 0x25c
        float mPlayerPreferredPhi;  // 0x260
        float mPlayerPreferredDistance;  // 0x264
        float mMouseRotateSensitivityX;  // 0x268
        float mMouseRotateSensitivityY;  // 0x26c
        float mMouseWheelSensitivityZ;  // 0x270
        float mMouseScrollSensitivity;  // 0x274
        float mEdgeScrollSensitivity;  // 0x278
        float mMinCameraPhi;  // 0x27c
        float mMaxCameraPhi;  // 0x280
        float mMinCameraHeight;  // 0x284
        float mScratchVar[5];  // 0x288  (was [20] in PDB dump: dim was bytes, sizeof(float)=4)
        cSPTransform mCameraToWorld;  // 0x29c
        bool8 mTransformNeedsUpdating;  // 0x2d4
        unsigned int mCameraZoomProgramID;  // 0x2d8
        EA::AutoRefCount_SP__cPropertyList_ mConfig;  // 0x2dc
        float mNearClip;  // 0x2e0
        float mFarClip;  // 0x2e4
        float mAspectRatio;  // 0x2e8
        float mFieldOfViewX;  // 0x2ec
        bool8 mMouseMovedThisFrame;  // 0x2f0
        bool8 mIgnoreMouseMiddleButton;  // 0x2f1
        bool8 mHackFocusHintGotKeyDown;  // 0x2f2
        bool8 mForceUpdate;  // 0x2f3
        SP::cLocalInputState mLocalInputState;  // 0x2f4
        bool8 mbEnableKeyboardCameraControls;  // 0x33c
        bool8 mbEnableCollision;  // 0x33d
        float kKeyboardAccelerationTime;  // 0x340
        float kKeyboardTranslationSpeed;  // 0x344
        float kKeyboardRotationSpeed;  // 0x348
        float kMinInterpolationTime;  // 0x34c
        float kMaxInterpolationTime;  // 0x350
        float kBallisticMaxHeight;  // 0x354
        float kBallisticMinDistance;  // 0x358
        unsigned int mRotateButton;  // 0x35c
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameCameraController) == 0x360, "SP::cGameCameraController size mismatch vs pre-release PDB");
}
