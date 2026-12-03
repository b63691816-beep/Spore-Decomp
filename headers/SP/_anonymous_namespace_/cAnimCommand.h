#pragma once
#include "EA/ArgScript/cBlockCommandT_SP__cAnimListCommandState_.h"
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
// Generated from App1.pdb TPI stream - type_index=0x59ed6, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cAnimCommand : public EA::ArgScript::cBlockCommandT_SP__cAnimListCommandState_
        {
        public:
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            virtual void Execute(EA::ArgScript::cArguments *);
            virtual void OnEndBlock(bool8);
            cAnimCommand();
            virtual ~cAnimCommand();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAnimCommand) == 0x34, "SP::cAnimCommand size mismatch vs pre-release PDB");
    }
}
