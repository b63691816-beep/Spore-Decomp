#pragma once
#include "EA/ArgScript/cArgumentSpec.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandT_SP__cAppStateManager_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x335f1, size=0xe4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArgumentSpec;
    }
}

namespace SP {
    class cPlayAnimationCommand : public EA::ArgScript::cCommandT_SP__cAppStateManager_
    {
    public:
        enum tArgFlags {
            kFlagNoWait = 0,
            kFlagHasAnimTarget = 1,
            kFlagProcessAnimEventsUsingTarget = 2,
            kFlagHasFourCC = 3,
            kMaxArgFlags = 4,
        };
        EA::ArgScript::cArgumentSpec mArgSpec;  // 0x10
        const char * mActorName;  // 0xc0
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mAnimationGUIDs;  // 0xc4
        bool8 mNoWait;  // 0xd4
        unsigned int mTargetType;  // 0xd8
        const char * mTargetName;  // 0xdc
        const char * mFourCC;  // 0xe0
        cPlayAnimationCommand();
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual ~cPlayAnimationCommand();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlayAnimationCommand) == 0xe4, "SP::cPlayAnimationCommand size mismatch vs pre-release PDB");
}
