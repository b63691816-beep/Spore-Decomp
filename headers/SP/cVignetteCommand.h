#pragma once
#include "EA/ArgScript/cArgumentSpec.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandT_SP__cAppStateManager_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3362e, size=0xf0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArgumentSpec;
    }
}
class cSPVector3;

namespace SP {
    class cVignetteCommand : public EA::ArgScript::cCommandT_SP__cAppStateManager_
    {
    public:
        enum __unnamed {
            kFlagHasRelativePosition = 0,
            kFlagHasRelativeFacing = 1,
            kFlagNoWait = 2,
            kFlagSnap = 3,
            kFlagUseFootprintRadius = 4,
            kFlagUseTargetWidth = 5,
            kFlagUseTargetHeight = 6,
        };
        EA::ArgScript::cArgumentSpec mArgSpec;  // 0x10
        const char * mActorName;  // 0xc0
        const char * mVignetteName;  // 0xc4
        cSPVector3 mPosition;  // 0xc8
        unsigned int mRelPositionType;  // 0xd4
        const char * mRelName;  // 0xd8
        unsigned int mRelFacingPositionType;  // 0xdc
        const char * mRelFacingName;  // 0xe0
        cSPVector3 mFacingPosition;  // 0xe4
        cVignetteCommand();
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual ~cVignetteCommand();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cVignetteCommand) == 0xf0, "SP::cVignetteCommand size mismatch vs pre-release PDB");
}
