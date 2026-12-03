#pragma once
#include "EA/ArgScript/tHelpType.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_.h"
// Generated from App1.pdb TPI stream - type_index=0x59ec4, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureAnimManager;
}

namespace SP {
    namespace {
        class cAnimManagerCheat : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_
        {
        public:
            SP::cSPCreatureAnimManager * mOwner;  // 0x10
            cAnimManagerCheat(SP::cSPCreatureAnimManager *);
            virtual const char * Description(EA::ArgScript::tHelpType);
            virtual void Execute(EA::ArgScript::cArguments *);
            virtual ~cAnimManagerCheat();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAnimManagerCheat) == 0x14, "SP::cAnimManagerCheat size mismatch vs pre-release PDB");
    }
}
