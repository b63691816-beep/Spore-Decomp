#pragma once
#include "SP/eStrikeType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cGameData; }
namespace SP { class cSPSpaceToolData; }
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xc490, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPToolStrategy : public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        cSPToolStrategy(const SP::cSPToolStrategy *);
        cSPToolStrategy();
        virtual ~cSPToolStrategy();
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        static void RegisterToolClasses();
        virtual bool8 ActivateTool(SP::cSPSpaceToolData *);
        virtual bool8 DeactivateTool(SP::cSPSpaceToolData *);
        virtual bool8 CanUseTool(SP::cSPSpaceToolData *, bool8);
        virtual bool8 CanUseToolAtLocation(SP::cSPSpaceToolData *, const cSPVector3 *, bool8);
        virtual void Update(SP::cSPSpaceToolData *, const cSPVector3 *);
        virtual void UpdatePassive(SP::cSPSpaceToolData *, const cSPVector3 *);
        virtual bool8 DoToolAction(SP::cSPSpaceToolData *, const cSPVector3 *, SP::eStrikeType, SP::cGameData *);
        virtual bool8 StartTool(SP::cSPSpaceToolData *, const cSPVector3 *, unsigned int);
        virtual bool8 StopTool(SP::cSPSpaceToolData *);
        virtual void GetPositionUnderMouse(cSPVector3 *);
        virtual cSPVector3 FindTestTerrainLocation(SP::cSPSpaceToolData *);
        virtual int AdjustCost(const int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPToolStrategy) == 0xc, "SP::cSPToolStrategy size mismatch vs pre-release PDB");
}
