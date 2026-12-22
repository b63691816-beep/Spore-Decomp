#pragma once
#include "SP/nProcLevelGen/cHuddleCommand.h"
#include "SP/nProcLevelGen/cLineCommand.h"
#include "SP/nProcLevelGen/cScatterCommand.h"
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cBlockCommandT_SP__nProcLevelGen__cFormationParseState_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c57e, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cFormationSelectOperator;
    }
}
namespace SP {
    namespace nProcLevelGen {
        class cHuddleCommand;
    }
}
namespace SP {
    namespace nProcLevelGen {
        class cLineCommand;
    }
}
namespace SP {
    namespace nProcLevelGen {
        class cScatterCommand;
    }
}

namespace SP {
    namespace nProcLevelGen {
        class cFormationCommand : public EA::ArgScript::cBlockCommandT_SP__nProcLevelGen__cFormationParseState_
        {
        public:
            SP::nProcLevelGen::cScatterCommand mScatterCommand;  // 0x34
            SP::nProcLevelGen::cLineCommand mLineCommand;  // 0x48
            SP::nProcLevelGen::cHuddleCommand mHuddleCommand;  // 0x5c
            SP::nProcLevelGen::cFormationSelectOperator * mHerdFormations;  // 0x70
            SP::nProcLevelGen::cFormationSelectOperator * mTribeFormations;  // 0x74
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            virtual void Execute(EA::ArgScript::cArguments *);
            virtual void OnEndBlock(bool8);
            cFormationCommand();
            virtual ~cFormationCommand();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFormationCommand) == 0x78, "SP::nProcLevelGen::cFormationCommand size mismatch vs pre-release PDB");
    }
}
