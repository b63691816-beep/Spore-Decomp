#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandT_SP__cSPConversationParseState_.h"
// Generated from App1.pdb TPI stream - type_index=0x41897, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPConvTextCommand : public EA::ArgScript::cCommandT_SP__cSPConversationParseState_
    {
    public:
        virtual void Execute(EA::ArgScript::cArguments *);
        cSPConvTextCommand();
        virtual ~cSPConvTextCommand();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPConvTextCommand) == 0x10, "SP::cSPConvTextCommand size mismatch vs pre-release PDB");
}
