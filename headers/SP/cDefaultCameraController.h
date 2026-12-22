#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Stopwatch.h"
namespace EA { namespace IO { class IStream; }}
namespace SP { class cICameraManager; }
namespace SP { class cPropertyList; }
namespace SP { class cViewer; }
#include "SP/cICameraController.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/pair_float_bool_.h"
#include "eastl/vector_eastl__pair_float_bool__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x231d1, size=0x100
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    class Stopwatch;
}

namespace SP {
    class cDefaultCameraController : public SP::cICameraController, public EA::RefCountVTemplate_int_
    {
    public:
        enum eMouseWheelChange {
            kNone = 0,
            kPositive = 1,
            kNegative = 2,
        };
        cDefaultCameraController(const SP::cDefaultCameraController *);
        cDefaultCameraController(SP::cPropertyList *);
        virtual bool8 Init(SP::cICameraManager *);
        virtual bool8 Shutdown();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void Activate();
        virtual void Deactivate();
        virtual bool8 MatchViewer(SP::cViewer *);
        virtual bool8 SaveToStream(EA::IO::IStream *);
        virtual bool8 LoadFromStream(EA::IO::IStream *);
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual void Update(unsigned int, SP::cViewer *);
        virtual SP::cPropertyList * GetConfig();
        virtual void ConfigUpdated();
        virtual const cSPVector3 GetAudioAnchorPosition();
        float GetMouseWheelSpeed();
        void ResetMouseWheel();
        virtual float GetCurrentZoom() = 0;
        virtual float GetTargetZoom() = 0;
        bool8 WantTransition();
        bool8 WantDaylightOnce();
        bool8 WantDaylightAlways();
        bool8 WantAlternateCamera();
    protected:
        bool8 kWantDebugMouseWheel;  // 0x10
        float kNearClip;  // 0x14
        float kFarClip;  // 0x18
        float kFieldOfView;  // 0x1c
        float kDriftFrequency0;  // 0x20
        float kDriftFrequency1;  // 0x24
        float kDriftFrequency2;  // 0x28
        float kDriftAmplitude0;  // 0x2c
        float kDriftAmplitude1;  // 0x30
        float kDriftAmplitude2;  // 0x34
        float kPlanetZoomRateMin;  // 0x38
        float kPlanetZoomRateMax;  // 0x3c
        float kPlanetMaxAltitudeForRotation;  // 0x40
        float kPlanetRotationSpeed;  // 0x44
        float kPlanetLerpRateDistance;  // 0x48
        float kPlanetLerpRateTerrain;  // 0x4c
        float kPlanetLerpRateFOV;  // 0x50
        bool8 kPlanetLerpWhileMoving;  // 0x54
        bool8 kPlanetTransitionEnable;  // 0x55
        bool8 kPlanetTransitionCheatToDaylightOnce;  // 0x56
        bool8 kPlanetTransitionCheatToDaylightAlways;  // 0x57
        bool8 kPlanetTransitionZoomControl;  // 0x58
        bool8 kPlanetTransitionEnterOnDaySide;  // 0x59
        bool8 kPlanetTransitionExitOnNightSide;  // 0x5a
        float kPlanetTransitionHeight;  // 0x5c
        float kPlanetTransitionTime;  // 0x60
        float kPlanetHorizonAngle;  // 0x64
        bool8 kPlanetAltCameraEnable;  // 0x68
        float kPlanetFarZoomHeight;  // 0x6c
        float kLerpRampUpRate;  // 0x70
        float kLerpCloseEnough;  // 0x74
        float kSolarMinZoom;  // 0x78
        float kSolarMaxZoom;  // 0x7c
        float kSolarZoomRateMin;  // 0x80
        float kSolarZoomRateMax;  // 0x84
        float kSolarPullOutUp;  // 0x88
        float kSolarPullOutRight;  // 0x8c
        bool8 kWantDebugSolarPullOut;  // 0x90
        float kGalaxyMinZoom;  // 0x94
        float kGalaxyMaxZoom;  // 0x98
        float kGalaxyZoomRateMin;  // 0x9c
        float kGalaxyZoomRateMax;  // 0xa0
        float * kGalaxyCameraPhi;  // 0xa4
        int kGalaxyCameraPhiSize;  // 0xa8
        EA::AutoRefCount_SP__cPropertyList_ mConfig;  // 0xac
        EA::AutoRefCount_SP__cPropertyList_ mSpaceCameraPropList;  // 0xb0
    private:
        void DebugMouseWheel(int);
        void UpdateMouseWheel(float);
        void ReadProperties();
        EA::Messaging::AutoHandler mAutoHandler;  // 0xb4
        EA::Stopwatch mMouseWheelTimer;  // 0xc8
        eastl::vector_eastl__pair_float_bool__eastl__sp_vector_allocator_ mMouseWheelTicks;  // 0xe0
        SP::cDefaultCameraController::eMouseWheelChange mMouseWheelChangeThisFrame;  // 0xf0
        float mMouseWheelSpeed;  // 0xf4
        float mMouseWheelSpeedAtStartOfFrame;  // 0xf8
    public:
        virtual ~cDefaultCameraController();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDefaultCameraController) == 0x100, "SP::cDefaultCameraController size mismatch vs pre-release PDB");
}
