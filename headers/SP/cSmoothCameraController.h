#pragma once
#include "cSPQuaternion.h"
#include "EA/COM/InterfaceId.h"
#include "SP/tLerpAngle.h"
#include "SP/tLerpQuaternion.h"
#include "SP/tLerpScalar.h"
#include "SP/tLerpVector3.h"
#include "SP/tSavedCameraPosition.h"
namespace EA { namespace IO { class IStream; }}
namespace SP { class cICameraManager; }
namespace SP { class cPropertyList; }
namespace SP { class cViewer; }
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
#include "SP/cICameraController.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x4c536, size=0x384
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
namespace SP {
    class tSavedCameraPosition;
}
class cSPVector3;

namespace SP {
    class cSmoothCameraController : public SP::cICameraController, public EA::RefCountTemplate_int_
    {
    public:
        cSmoothCameraController(const SP::cSmoothCameraController *);
        cSmoothCameraController(SP::cPropertyList *);
        virtual ~cSmoothCameraController();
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
        virtual void Reset();
        virtual void SetFocus(bool8);
        virtual void OnUpdateTargetSet();
        virtual float FOV();
        virtual void SetTracking(bool8);
        virtual void SetAdjustableCameraPitch(bool8);
        virtual void SetZoomLevels(const eastl::vector_float_eastl__sp_vector_allocator_ *, const eastl::vector_float_eastl__sp_vector_allocator_ *);
        virtual void SetCurrentZoomLevel(unsigned int);
        virtual void SetClipPlanes(const eastl::vector_float_eastl__sp_vector_allocator_ *, const eastl::vector_float_eastl__sp_vector_allocator_ *);
        virtual void SetPitchAngles(const eastl::vector_float_eastl__sp_vector_allocator_ *, const eastl::vector_float_eastl__sp_vector_allocator_ *);
        virtual void SetViewSlope(float);
        virtual void SetOrientations(const eastl::vector_float_eastl__sp_vector_allocator_ *);
        virtual void SetCurrentDiscreteOrientation(unsigned int);
        virtual void SetZoomDuration(unsigned int);
        virtual void SetSpinDuration(unsigned int);
        void SetSubjectOffset(const cSPVector3 *);
        virtual bool8 Tracking();
        virtual bool8 AdjustableCameraPitch();
        virtual float Zoom();
        virtual float CurrentDistance();
        virtual bool8 ZoomRange(float *, float *);
        virtual int NumZoomLevels();
        virtual void SetEdgeConstraints(float, float, float, float);
        virtual const SP::tSavedCameraPosition * GetSavedCamera();
        virtual void SetSavedCamera(const SP::tSavedCameraPosition *);
    protected:
        virtual void SetBoundedCOIPosition(const cSPVector3 *);
        virtual void UpdateSubjectMotion(unsigned int);
        virtual bool8 HandleRequest(unsigned int);
        virtual void StopMotion();
        virtual void SaveCameraPosition(int);
        virtual void RestoreCameraPosition(int);
        virtual void ZoomInterpolationParamsFromDistanceAlongCurve(unsigned int *, unsigned int *, float *, float);
        virtual float ConstrainDistanceAlongCurve(float);
        virtual void ConstrainSubjectHeight();
        virtual void ViewerPositionAndOrientationFromDistanceAlongCurve(cSPVector3 *, cSPQuaternion *, float, bool8);
        virtual void ViewerOrientationFromPositionAndLookAt(const cSPVector3 *, const cSPVector3 *, const cSPMatrix3 *, cSPQuaternion *);
        static const int kNumCameraPositionSlots;  // static const/member (value not captured)
        EA::AutoRefCount_SP__cPropertyList_ mConfig;  // 0x10
        eastl::vector_float_eastl__sp_vector_allocator_ mEdgeConstraints;  // 0x14
        int mCurrentZoomLevel;  // 0x24
        float mContinuousZoomDistance;  // 0x28
        eastl::vector_float_eastl__sp_vector_allocator_ mZoomLevels;  // 0x2c
        eastl::vector_float_eastl__sp_vector_allocator_ mNearClipPlanes;  // 0x3c
        eastl::vector_float_eastl__sp_vector_allocator_ mFarClipPlanes;  // 0x4c
        eastl::vector_float_eastl__sp_vector_allocator_ mMinPitches;  // 0x5c
        eastl::vector_float_eastl__sp_vector_allocator_ mMaxPitches;  // 0x6c
        float mViewSlope;  // 0x7c
        SP::tLerpAngle mBufferedHeading;  // 0x80
        SP::tLerpScalar mBufferedDistanceAlongCurve;  // 0x90
        SP::tLerpScalar mBufferedNearClip;  // 0xa0
        SP::tLerpScalar mBufferedFarClip;  // 0xb0
        SP::tLerpScalar mBufferedFOV;  // 0xc0
        SP::tLerpScalar mBufferedPitchParam;  // 0xd0
        SP::tLerpVector3 mBufferedSubjectPosition;  // 0xe0
        SP::tLerpVector3 mBufferedLookAtPosition;  // 0x100
        eastl::vector_float_eastl__sp_vector_allocator_ mFOVLevels;  // 0x120
        eastl::vector_float_eastl__sp_vector_allocator_ mOrientations;  // 0x130
        int mCurrentOrientation;  // 0x140
        cSPVector3 mDraggedVelocity;  // 0x144
        unsigned int mPositionInterpolationSteps;  // 0x150
        float mTranslationInputVelocity;  // 0x154
        cSPVector3 mxyzSubjectOffset;  // 0x158
        SP::tLerpQuaternion mRelativeOrientation;  // 0x164
        float mHeadingRelative;  // 0x18c
        bool8 mTracking;  // 0x190
        bool8 mReadFromStream;  // 0x191
        bool8 mAdjustablePitch;  // 0x192
        bool8 mbInModalDialogLoop;  // 0x193
        int mStartMouseWheelLevel;  // 0x194
        SP::tLerpScalar mKeyboardRotation;  // 0x198
        SP::tLerpScalar mKeyboardZoomDelta;  // 0x1a8
        SP::tLerpVector3 mKeyboardTranslation;  // 0x1b8
        float mKeyboardRotationSpeed;  // 0x1d8
        float mKeyboardZoomSpeed;  // 0x1dc
        float mKeyboardZoomScale;  // 0x1e0
        float mKeyboardTranslationSpeed;  // 0x1e4
        SP::tSavedCameraPosition mCameraPositions[7];  // 0x1e8  (was [392] in PDB dump: dim was bytes, sizeof(SP::tSavedCameraPosition)=56)
        float mSubjectTrackingDeadZoneMagnitude;  // 0x370
        float mRotationPitchRatioMax;  // 0x374
        float mCameraPitchScaling;  // 0x378
        float mContinuousRotationScaling;  // 0x37c
        float mMaxRotationDelta;  // 0x380
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSmoothCameraController) == 0x384, "SP::cSmoothCameraController size mismatch vs pre-release PDB");
}
