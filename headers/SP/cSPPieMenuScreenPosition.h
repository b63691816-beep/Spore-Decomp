#pragma once
#include "cISPUIPieMenuScreenPosition.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cSpatialObject; }
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x12af6, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPieMenuScreenPosition : public cISPUIPieMenuScreenPosition, public EA::RefCountVTemplate_int_
    {
    public:
        cSPPieMenuScreenPosition(const SP::cSPPieMenuScreenPosition *);
        cSPPieMenuScreenPosition(SP::cSpatialObject *);
        virtual bool8 GetPosition(float *, float *);
        virtual bool8 ShouldBeVisible();
        virtual void TurnedOff();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
    private:
        EA::AutoRefCount_SP__cSpatialObject_ mpSpatialObject;  // 0xc
        float mBaseCameraDistance;  // 0x10
    public:
        virtual ~cSPPieMenuScreenPosition();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPieMenuScreenPosition) == 0x14, "SP::cSPPieMenuScreenPosition size mismatch vs pre-release PDB");
}
