#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cBlockCommandT_SP__cSPConversationParseState_.h"
// Generated from App1.pdb TPI stream - type_index=0x418e8, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPAnimationOneShotCommand : public EA::ArgScript::cBlockCommandT_SP__cSPConversationParseState_
    {
    public:
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual void OnEndBlock(bool8);
        cSPAnimationOneShotCommand();
        virtual ~cSPAnimationOneShotCommand();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPAnimationOneShotCommand) == 0x34, "SP::cSPAnimationOneShotCommand size mismatch vs pre-release PDB");
}
