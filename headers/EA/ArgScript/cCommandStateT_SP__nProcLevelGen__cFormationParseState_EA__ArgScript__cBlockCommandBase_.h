#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cBlockCommandBase.h"
// Generated from App1.pdb TPI stream - type_index=0x2c58b, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cFormationParseState;
    }
}

namespace EA {
    namespace ArgScript {
        class cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cBlockCommandBase_ : public EA::ArgScript::cBlockCommandBase
        {
        public:
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            SP::nProcLevelGen::cFormationParseState * mState;  // 0x30
            cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cBlockCommandBase_(const EA::ArgScript::cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cBlockCommandBase_ *);
            cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cBlockCommandBase_();
            virtual ~cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cBlockCommandBase_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cBlockCommandBase_) == 0x34, "EA::ArgScript::cCommandStateT_SP__nProcLevelGen__cFormationParseState_EA__ArgScript__cBlockCommandBase_ size mismatch vs pre-release PDB");
    }
}
