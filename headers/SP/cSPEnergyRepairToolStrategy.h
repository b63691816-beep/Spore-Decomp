#pragma once
#include "SP/eStrikeType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cGameData; }
namespace SP { class cSPSpaceToolData; }
#include "SP/cSPToolStrategy.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x23689, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEnergyRepairToolStrategy : public SP::cSPToolStrategy
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual bool8 CanUseTool(SP::cSPSpaceToolData *, bool8);
        virtual bool8 DoToolAction(SP::cSPSpaceToolData *, const cSPVector3 *, SP::eStrikeType, SP::cGameData *);
        virtual int AdjustCost(const int);
        cSPEnergyRepairToolStrategy(const SP::cSPEnergyRepairToolStrategy *);
        cSPEnergyRepairToolStrategy();
        virtual ~cSPEnergyRepairToolStrategy();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEnergyRepairToolStrategy) == 0xc, "SP::cSPEnergyRepairToolStrategy size mismatch vs pre-release PDB");
}
