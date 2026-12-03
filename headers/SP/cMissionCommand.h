#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
namespace SP { class cSPConversationMission; }
#include "EA/ArgScript/cCommandT_SP__cSPConversationParseState_.h"
// Generated from App1.pdb TPI stream - type_index=0x4190b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMissionCommand : public EA::ArgScript::cCommandT_SP__cSPConversationParseState_
    {
    private:
        void ParseConditions(EA::ArgScript::cArguments *, SP::cSPConversationMission *);
        virtual void Execute(EA::ArgScript::cArguments *);
    public:
        cMissionCommand();
        virtual ~cMissionCommand();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMissionCommand) == 0x10, "SP::cMissionCommand size mismatch vs pre-release PDB");
}
