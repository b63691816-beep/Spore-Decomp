#pragma once
#include "EA/COM/ClassId.h"
namespace SP { class cSPSpaceToolData; }
#include "SP/cSPToolStrategy.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe6b5, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPRallyCallToolStrategy : public SP::cSPToolStrategy
    {
    public:
        cSPRallyCallToolStrategy(const SP::cSPRallyCallToolStrategy *);
        cSPRallyCallToolStrategy();
        virtual ~cSPRallyCallToolStrategy();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual bool8 StartTool(SP::cSPSpaceToolData *, const cSPVector3 *, unsigned int);
        virtual bool8 StopTool(SP::cSPSpaceToolData *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPRallyCallToolStrategy) == 0xc, "SP::cSPRallyCallToolStrategy size mismatch vs pre-release PDB");
}
