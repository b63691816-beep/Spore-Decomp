#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cPropertyList; }
#include "SP/cGameCameraController.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2b726, size=0x384
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPTribeCameraController : public SP::cGameCameraController
    {
    public:
        class tAltCameraData
        {
        public:
            float dt;  // 0x0
            bool8 useAlternateCamera;  // 0x4
            cSPVector3 alternatePosition;  // 0x8
            cSPVector3 lastGoodPosition;  // 0x14
            tAltCameraData(const SP::cSPTribeCameraController::tAltCameraData *);
            tAltCameraData();
        };
        enum __unnamed {
            FLAG_MANUALPITCHCONTROL = 1,
        };
        cSPTribeCameraController(const SP::cSPTribeCameraController *);
        cSPTribeCameraController(SP::cPropertyList *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void ResolveCollisions(float);
    private:
        SP::cSPTribeCameraController::tAltCameraData mCameraData;  // 0x360
        unsigned int mFlags;  // 0x380
    public:
        virtual ~cSPTribeCameraController();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPTribeCameraController) == 0x384, "SP::cSPTribeCameraController size mismatch vs pre-release PDB");
}
