#pragma once
#include "SP/eStrikeType.h"
#include "EA/COM/ClassId.h"
namespace SP { class cGameData; }
namespace SP { class cSPSpaceToolData; }
#include "SP/cSPToolStrategy.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe62d, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPDefaultToggleTool : public SP::cSPToolStrategy
    {
    public:
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        cSPDefaultToggleTool(const SP::cSPDefaultToggleTool *);
        cSPDefaultToggleTool();
        virtual ~cSPDefaultToggleTool();
        virtual void Update(SP::cSPSpaceToolData *, const cSPVector3 *);
        virtual bool8 StartTool(SP::cSPSpaceToolData *, const cSPVector3 *, unsigned int);
        virtual bool8 DoToolAction(SP::cSPSpaceToolData *, const cSPVector3 *, SP::eStrikeType, SP::cGameData *);
        virtual bool8 StopTool(SP::cSPSpaceToolData *);
        virtual bool8 ActivateTool(SP::cSPSpaceToolData *);
        virtual bool8 DeactivateTool(SP::cSPSpaceToolData *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPDefaultToggleTool) == 0xc, "SP::cSPDefaultToggleTool size mismatch vs pre-release PDB");
}
