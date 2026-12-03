#pragma once
#include "cSPMatrix4.h"
#include "cSPQuaternion.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cPropertyList; }
namespace SP { class cViewer; }
#include "SP/cDefaultCameraController.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x23257, size=0x228
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix4;
class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cSPSpacePlanetCameraController : public SP::cDefaultCameraController
    {
    public:
        enum eCameraMode {
            kFollowCamera = 0,
            kLockedLookCamera = 1,
            kFreeCamera = 2,
            kCombatCamera = 3,
        };
        enum __unnamed {
            FLAG_MANUALPITCHCONTROL = 1,
        };
        cSPSpacePlanetCameraController(const SP::cSPSpacePlanetCameraController *);
        cSPSpacePlanetCameraController(SP::cPropertyList *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void Activate();
        virtual void Update(unsigned int, SP::cViewer *);
        void YawRotation(float);
        void PitchRotation(float);
        void OnNewUFODestination();
        const cSPVector3 * GetCurrentFwd();
        void SetCameraMode(SP::cSPSpacePlanetCameraController::eCameraMode);
        void SetSourceInterpolation(const cSPMatrix4 *, const float);
        void GetCurrentMatrix44(cSPMatrix4 *);
        virtual const cSPVector3 GetAudioAnchorPosition();
        bool8 IsTransitioning();
        float GetTransitionAltitude();
        bool8 ReadyToTransition();
        const cSPVector3 GetPosition();
        float GetReferenceHeight();
        const cSPVector3 * GetUFOPosition();
        bool8 AtFarZoom();
    protected:
        virtual float GetCurrentZoom();
        virtual float GetTargetZoom();
        float GetMouseWheelSpeed();
        void UpdateFollowCam(unsigned int, SP::cViewer *);
        void UpdateLockedLookCam(unsigned int, SP::cViewer *);
        void UpdateFreeCam(unsigned int, SP::cViewer *);
        void UpdateZoom(float);
        void CalculateCameraVectors(const cSPVector3 *, const cSPVector3 *, float, float, float, float, cSPVector3 *, cSPVector3 *, cSPVector3 *);
        void CalculateOffsetUFOPosition(float, cSPVector3 *);
        void UpdateCameraYawRotation(float);
        float GetDesiredAngleAdjustment(const cSPVector3 *, const cSPVector3 *);
        void UpdateCameraPitchRotation(float, float, const cSPVector3 *, cSPVector3 *);
        void HandleObjectCollision(float, cSPVector3 *, cSPVector3 *, cSPVector3 *, const cSPVector3 *, float, float, float);
        void SendZoomChangedMessage();
    private:
        bool8 mSnapToDestination;  // 0x100
        float mCurrentCameraDistance;  // 0x104
        float mCurrentFOV;  // 0x108
        float mCurrentPlanetRadius;  // 0x10c
        float mCurrentAngleAdjustment;  // 0x110
        float mCurrentHorizonAngle;  // 0x114
        bool8 mWasZooming;  // 0x118
        float mDesiredReferenceHeight;  // 0x11c
        float mYawRotation;  // 0x120
        cSPVector3 mCurrentFwd;  // 0x124
        cSPVector3 mCurrentOffset;  // 0x130
        float mKeyboardRotation;  // 0x13c
        float mKeyboardRotationVelocity;  // 0x140
        cSPVector3 mLastCameraPosition;  // 0x144
        cSPVector3 mLastAnchorPosition;  // 0x150
        bool8 mCompleteZoom;  // 0x15c
        float mLerpRate;  // 0x160
        cSPVector3 mInterpSourcePos;  // 0x164
        cSPQuaternion mInterpSourceOrientation;  // 0x170
        float mInterpWeight;  // 0x180
        float mInterpSpeed;  // 0x184
        cSPMatrix4 mCurrentMatrix;  // 0x188
        SP::cSPSpacePlanetCameraController::eCameraMode mCameraMode;  // 0x1c8
        bool8 mJustEnteredPlanet;  // 0x1cc
        bool8 mTransitioning;  // 0x1cd
        cSPVector3 mTransitionStartPosition;  // 0x1d0
        cSPVector3 mTransitionEndPosition;  // 0x1dc
        cSPVector3 mTransitionStartUp;  // 0x1e8
        cSPVector3 mTransitionEndUp;  // 0x1f4
        cSPQuaternion mTransitionStartRelativeOrientation;  // 0x200
        float mTransitionStartTwistAngle;  // 0x210
        cSPVector3 mTransitionStartUFOPosition;  // 0x214
        bool8 mTransitionDirectionOut;  // 0x220
        unsigned int mFlags;  // 0x224
    public:
        virtual ~cSPSpacePlanetCameraController();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSpacePlanetCameraController) == 0x228, "SP::cSPSpacePlanetCameraController size mismatch vs pre-release PDB");
}
