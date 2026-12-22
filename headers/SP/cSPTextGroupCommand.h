#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cBlockCommandT_SP__cSPConversationParseState_.h"
// Generated from App1.pdb TPI stream - type_index=0x418e0, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPTextGroupCommand : public EA::ArgScript::cBlockCommandT_SP__cSPConversationParseState_
    {
    public:
        virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual void OnEndBlock(bool8);
        cSPTextGroupCommand();
        virtual ~cSPTextGroupCommand();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPTextGroupCommand) == 0x34, "SP::cSPTextGroupCommand size mismatch vs pre-release PDB");
}
