#pragma once
#include "cSPQuaternion.h"
#include "EA/COM/InterfaceId.h"
#include "SP/tCinematicCameraMode.h"
#include "SP/tELerpAngle.h"
#include "SP/tELerpQuaternion.h"
#include "SP/tELerpScalar.h"
#include "SP/tSLerpVector3.h"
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
// Generated from App1.pdb TPI stream - type_index=0x502e, size=0x274
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum tCinematicCameraMode;
}
namespace SP {
    class tELerpAngle;
}
namespace SP {
    class tELerpQuaternion;
}
namespace SP {
    class tELerpScalar;
}
namespace SP {
    class tSLerpVector3;
}
class cSPTransform;
class cSPVector3;

namespace SP {
    class cGameCinematicsCameraController : public SP::cICameraController, public EA::RefCountTemplate_int_
    {
    public:
        cGameCinematicsCameraController(const SP::cGameCinematicsCameraController *);
        cGameCinematicsCameraController(SP::cPropertyList *);
        virtual ~cGameCinematicsCameraController();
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
        virtual void Reset();
        virtual void ConfigUpdated();
        virtual const cSPVector3 GetAudioAnchorPosition();
        virtual void SetRotationAngle(float);
        void SetCameraMode(SP::tCinematicCameraMode);
        void SetEase(bool8);
        void SetSnap(bool8);
        void SetOrientToSubject(bool8);
        void SetOriginals(bool8);
        void SetCameraOffset(float);
        void SetOnSphere(bool8);
        void SetDuration(float);
        void FreezeCamera();
        void SetCurrentTransform(cSPTransform);
        void SetOrientation(cSPQuaternion);
        void SetSubjectUp(cSPVector3);
        void ZeroOutRotationAngles();
        bool8 IsWaiting();
        cSPVector3 GetCurrentSubjectPosition();
        void GetCameraToWorldTransform(cSPTransform *);
    protected:
        void UpdateInterpolation(float);
        void BuildBallisticSplines();
        float GetDistance(cSPVector3, cSPVector3);
        float GetSqrDistance(cSPVector3, cSPVector3);
        EA::AutoRefCount_SP__cPropertyList_ mConfig;  // 0x10
        SP::tCinematicCameraMode mCameraMode;  // 0x14
        SP::tELerpAngle mCameraTheta;  // 0x18
        SP::tELerpAngle mCameraPhi;  // 0x2c
        SP::tELerpAngle mCameraRoll;  // 0x40
        SP::tSLerpVector3 mSubjectPosition;  // 0x54
        SP::tSLerpVector3 mSubjectDirection;  // 0x8c
        SP::tELerpScalar mSubjectRadius;  // 0xc4
        SP::tELerpScalar mFieldOfView;  // 0xd8
        SP::tELerpScalar mCamOffset;  // 0xec
        float mNearClip;  // 0x100
        float mFarClip;  // 0x104
        bool8 mEase;  // 0x108
        bool8 mOrientToSubject;  // 0x109
        bool8 mSnap;  // 0x10a
        bool8 mSetOriginals;  // 0x10b
        float mRotationAngle;  // 0x10c
        unsigned int mDurationMS;  // 0x110
        unsigned int mCurrentDurationMS;  // 0x114
        cSPVector3 mCurrentAt;  // 0x118
        cSPVector3 mSubjectUp;  // 0x124
        SP::tELerpQuaternion mOrientation;  // 0x130
        cSPTransform mCurrentTransform;  // 0x174
        SP::cHermiteSplineInterpolation_float_ mDistanceSpline;  // 0x1ac
        SP::cHermiteSplineInterpolation_float_ mPitchSpline;  // 0x1dc
        SP::cHermiteSplineInterpolation_cSPVector3_ mDirectionSpline;  // 0x20c
        SP::cHermiteSplineInterpolation_cSPQuaternion_ mOrientationSpline;  // 0x23c
        float kBallisticMaxHeight;  // 0x26c
        float kBallisticMinDistance;  // 0x270
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameCinematicsCameraController) == 0x274, "SP::cGameCinematicsCameraController size mismatch vs pre-release PDB");
}
