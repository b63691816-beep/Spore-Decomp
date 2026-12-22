#pragma once
#include "SP/eStrikeType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cGameData; }
namespace SP { class cSPSpaceToolData; }
#include "SP/cSPToolStrategy.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2367a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPRepairToolStrategy : public SP::cSPToolStrategy
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual bool8 CanUseTool(SP::cSPSpaceToolData *, bool8);
        virtual bool8 CanUseToolAtLocation(SP::cSPSpaceToolData *, const cSPVector3 *, bool8);
        virtual bool8 StartTool(SP::cSPSpaceToolData *, const cSPVector3 *, unsigned int);
        virtual bool8 DoToolAction(SP::cSPSpaceToolData *, const cSPVector3 *, SP::eStrikeType, SP::cGameData *);
        virtual bool8 StopTool(SP::cSPSpaceToolData *);
        virtual int AdjustCost(const int);
        cSPRepairToolStrategy(const SP::cSPRepairToolStrategy *);
        cSPRepairToolStrategy();
        virtual ~cSPRepairToolStrategy();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPRepairToolStrategy) == 0xc, "SP::cSPRepairToolStrategy size mismatch vs pre-release PDB");
}
