#pragma once
#include "EA/ArgScript/tHelpType.h"
#include "EA/ArgScript/cArgumentSpec.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c677, size=0xc8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArgumentSpec;
    }
}
namespace SP {
    class cAppStateManager;
}

namespace SP {
    class cAppStateCheat : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_
    {
    public:
        enum tFlags {
            kFlagList = 0,
            kFlagNext = 1,
            kFlagPrev = 2,
            kFlagReload = 3,
            kMaxFlags = 4,
        };
        SP::cAppStateManager * mOwner;  // 0x10
        EA::ArgScript::cArgumentSpec mArgSpec;  // 0x14
        const char * mName;  // 0xc4
        cAppStateCheat(SP::cAppStateManager *);
        virtual const char * Description(EA::ArgScript::tHelpType);
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual ~cAppStateCheat();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAppStateCheat) == 0xc8, "SP::cAppStateCheat size mismatch vs pre-release PDB");
}
