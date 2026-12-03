#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandT_SP__cAppStateManager_.h"
// Generated from App1.pdb TPI stream - type_index=0x336a7, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTakeSnapshotCommand : public EA::ArgScript::cCommandT_SP__cAppStateManager_
    {
    public:
        cTakeSnapshotCommand();
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual ~cTakeSnapshotCommand();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTakeSnapshotCommand) == 0x10, "SP::cTakeSnapshotCommand size mismatch vs pre-release PDB");
}
