#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPSpaceToolData; }
#include "SP/cSPDefaultBeamTool.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe667, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPDropCargoToolStrategy : public SP::cSPDefaultBeamTool
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        cSPDropCargoToolStrategy(const SP::cSPDropCargoToolStrategy *);
        cSPDropCargoToolStrategy();
        virtual ~cSPDropCargoToolStrategy();
        virtual bool8 StartTool(SP::cSPSpaceToolData *, const cSPVector3 *, unsigned int);
        virtual bool8 CanUseTool(SP::cSPSpaceToolData *, bool8);
        virtual bool8 CanUseToolAtLocation(SP::cSPSpaceToolData *, const cSPVector3 *, bool8);
        virtual bool8 StopTool(SP::cSPSpaceToolData *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPDropCargoToolStrategy) == 0xc, "SP::cSPDropCargoToolStrategy size mismatch vs pre-release PDB");
}
