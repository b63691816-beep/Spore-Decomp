#pragma once
#include "EA/ArgScript/cArgumentSpec.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandT_SP__cAppStateManager_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x334fd, size=0xe4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArgumentSpec;
    }
}
class cSPVector3;

namespace SP {
    class cAddActorCommand : public EA::ArgScript::cCommandT_SP__cAppStateManager_
    {
    public:
        enum __unnamed {
            kFlagHasInitialPosition = 0,
            kFlagHasArchetype = 1,
            kFlagHighLOD = 2,
            kFlagHasTribe = 3,
        };
        EA::ArgScript::cArgumentSpec mArgSpec;  // 0x10
        unsigned int mType;  // 0xc0
        const char * mActorName;  // 0xc4
        const char * mArchetypeName;  // 0xc8
        const char * mTribeName;  // 0xcc
        unsigned int mPositionType;  // 0xd0
        const char * mPositionName;  // 0xd4
        cSPVector3 mInitialPosition;  // 0xd8
        cAddActorCommand();
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual ~cAddActorCommand();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAddActorCommand) == 0xe4, "SP::cAddActorCommand size mismatch vs pre-release PDB");
}
