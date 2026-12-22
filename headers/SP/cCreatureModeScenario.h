#pragma once
namespace SP { class cCRGEventInfo; }
namespace SP { class cGameData; }
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1458b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCreatureModeScenario : public EA::RefCountVTemplate_int_
    {
    public:
        cCreatureModeScenario(const SP::cCreatureModeScenario *);
        cCreatureModeScenario();
        virtual ~cCreatureModeScenario();
        virtual bool8 Evaluate(float);
        virtual bool8 ForceStop();
        virtual bool8 EvaluateEvent(unsigned int, const SP::cCRGEventInfo *);
        virtual bool8 EvaluateNoun(SP::cGameData *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureModeScenario) == 0x8, "SP::cCreatureModeScenario size mismatch vs pre-release PDB");
}
