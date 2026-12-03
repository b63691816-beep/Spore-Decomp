#pragma once
#include "EA/ArgScript/cArgumentSpec.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandT_SP__cAppStateManager_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x334b7, size=0xec
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArgumentSpec;
    }
}
class cSPVector3;

namespace SP {
    class cAddObjectCommand : public EA::ArgScript::cCommandT_SP__cAppStateManager_
    {
    public:
        enum __unnamed {
            kFlagHasInitialPosition = 0,
            kFlagHasRelativeFacing = 1,
            kFlagUseFootprintRadius = 2,
            kFlagUseTargetWidth = 3,
            kFlagUseTargetHeight = 4,
        };
        EA::ArgScript::cArgumentSpec mArgSpec;  // 0x10
        const char * mObjectName;  // 0xc0
        unsigned int mPositionType;  // 0xc4
        const char * mPositionName;  // 0xc8
        cSPVector3 mInitialPosition;  // 0xcc
        unsigned int mRelFacingPositionType;  // 0xd8
        const char * mRelFacingName;  // 0xdc
        cSPVector3 mFacingPosition;  // 0xe0
        cAddObjectCommand();
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual ~cAddObjectCommand();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAddObjectCommand) == 0xec, "SP::cAddObjectCommand size mismatch vs pre-release PDB");
}
