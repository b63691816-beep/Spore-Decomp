#pragma once
#include "SP/eUniverseContext.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPropertyList; }
namespace SP { class cViewer; }
#include "SP/cDefaultCameraController.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x23ae4, size=0x170
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cSPCameraControllerSolarSystem : public SP::cDefaultCameraController
    {
    public:
        cSPCameraControllerSolarSystem(const SP::cSPCameraControllerSolarSystem *);
        cSPCameraControllerSolarSystem(SP::cPropertyList *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void Activate();
        virtual void Update(unsigned int, SP::cViewer *);
        virtual float GetCurrentZoom();
        virtual float GetTargetZoom();
        bool8 IsRequestingContextSwitch();
        void PopCameraToDestination(float);
        virtual const cSPVector3 GetAudioAnchorPosition();
        float GetTargetPhi(SP::eUniverseContext, float);
        float GetMinZoomLevel(SP::eUniverseContext);
        float GetMaxZoomLevel(SP::eUniverseContext);
        void SendMsgOnInterpolationDone();
        static SP::cDataSerializerGeneric smDataSerializerListCameraControllerSolarSystem_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        cSPVector3 mOffsetCurrent;  // 0x100
        bool8 mPopToDestination;  // 0x10c
        float mLastDeltaPhi;  // 0x110
    protected:
        float GetZoomRate();
        void ChangeZoomLevel(float);
        void Interpolate(uint64, bool8);
        float GetGalacticRotationRate(float);
    private:
        EA::AutoRefCount_SP__cPropertyList_ mGalaxyPropList;  // 0x114
        cSPVector3 mLookAtCenter;  // 0x118
        cSPVector3 mLookAtCurrent;  // 0x124
        cSPVector3 mLookAtVelocity;  // 0x130
        cSPVector3 mLookAtTarget;  // 0x13c
        float mLastZoom;  // 0x148
        float mZoomTarget;  // 0x14c
        float mZoomVelocity;  // 0x150
        float mScaleFactor;  // 0x154
        float mStartPhi;  // 0x158
        float mTargetPhi;  // 0x15c
        float mStartTheta;  // 0x160
        float mTargetTheta;  // 0x164
        float mCameraInterpolationTimer;  // 0x168
        bool8 mbSendMsgOnInterpolationDone;  // 0x16c
        bool8 mRequestingContextSwitch;  // 0x16d
    public:
        virtual ~cSPCameraControllerSolarSystem();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCameraControllerSolarSystem) == 0x170, "SP::cSPCameraControllerSolarSystem size mismatch vs pre-release PDB");
}
