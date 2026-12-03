#pragma once
#include "EA/ArgScript/tHelpType.h"
#include "EA/ArgScript/cArgumentSpec.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_.h"
// Generated from App1.pdb TPI stream - type_index=0x25fa7, size=0xf4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArgumentSpec;
    }
}

namespace SP {
    class BehaviorRule : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_
    {
    public:
        enum tFlags {
            kMaxFlags = 0,
        };
        EA::ArgScript::cArgumentSpec mArgSpec;  // 0x10
        float mBaseValue;  // 0xc0
        float mNearMe;  // 0xc4
        float mNearEnemy;  // 0xc8
        float mNearNeutral;  // 0xcc
        float mNearAlly;  // 0xd0
        float mEmpireStars;  // 0xd4
        float mEmpireColonies;  // 0xd8
        float mFriend;  // 0xdc
        float mEnemy;  // 0xe0
        float mRelationship;  // 0xe4
        float mPlayer;  // 0xe8
        const char * mActionName;  // 0xec
        const char * mColorName;  // 0xf0
        BehaviorRule();
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual const char * Description(EA::ArgScript::tHelpType);
        virtual ~BehaviorRule();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(BehaviorRule) == 0xf4, "SP::BehaviorRule size mismatch vs pre-release PDB");
}
