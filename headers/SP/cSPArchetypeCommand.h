#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cBlockCommandT_SP__cSPConversationParseState_.h"
// Generated from App1.pdb TPI stream - type_index=0x418f9, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPArchetypeCommand : public EA::ArgScript::cBlockCommandT_SP__cSPConversationParseState_
    {
    public:
        virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual void OnEndBlock(bool8);
        cSPArchetypeCommand();
        virtual ~cSPArchetypeCommand();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPArchetypeCommand) == 0x34, "SP::cSPArchetypeCommand size mismatch vs pre-release PDB");
}
