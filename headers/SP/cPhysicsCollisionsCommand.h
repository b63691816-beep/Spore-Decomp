#pragma once
#include "EA/ArgScript/cArgumentSpec.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandT_SP__cAppStateManager_.h"
// Generated from App1.pdb TPI stream - type_index=0x3365d, size=0xc8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArgumentSpec;
    }
}

namespace SP {
    class cPhysicsCollisionsCommand : public EA::ArgScript::cCommandT_SP__cAppStateManager_
    {
    public:
        EA::ArgScript::cArgumentSpec mArgSpec;  // 0x10
        const char * mObjectName;  // 0xc0
        bool8 mbCollisionsEnabled;  // 0xc4
        cPhysicsCollisionsCommand();
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual ~cPhysicsCollisionsCommand();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPhysicsCollisionsCommand) == 0xc8, "SP::cPhysicsCollisionsCommand size mismatch vs pre-release PDB");
}
