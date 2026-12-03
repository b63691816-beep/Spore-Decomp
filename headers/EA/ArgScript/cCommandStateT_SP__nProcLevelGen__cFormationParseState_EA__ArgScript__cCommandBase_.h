#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cCommandBase.h"
// Generated from App1.pdb TPI stream - type_index=0x2c5bb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cFormationParseState;
    }
}

namespace EA {
    namespace ArgScript {
        class cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cCommandBase_ : public EA::ArgScript::cCommandBase
        {
        public:
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            SP::nProcLevelGen::cFormationParseState * mState;  // 0xc
            cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cCommandBase_(const EA::ArgScript::cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cCommandBase_ *);
            cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cCommandBase_();
            virtual ~cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cCommandBase_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cCommandBase_) == 0x10, "EA::ArgScript::cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cCommandBase_ size mismatch vs pre-release PDB");
    }
}
