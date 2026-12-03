#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandT_SP__nProcLevelGen__cFormationParseState_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c574, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cFormationSelectOperator;
    }
}

namespace SP {
    namespace nProcLevelGen {
        class cHuddleCommand : public EA::ArgScript::cCommandT_SP__nProcLevelGen__cFormationParseState_
        {
        public:
            SP::nProcLevelGen::cFormationSelectOperator * mFormation;  // 0x10
            virtual void Execute(EA::ArgScript::cArguments *);
            cHuddleCommand();
            virtual ~cHuddleCommand();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cHuddleCommand) == 0x14, "SP::nProcLevelGen::cHuddleCommand size mismatch vs pre-release PDB");
    }
}
