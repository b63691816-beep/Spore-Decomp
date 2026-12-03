#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cBlockCommandBase.h"
// Generated from App1.pdb TPI stream - type_index=0x5d871, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cNullState;
    }
}

namespace EA {
    namespace ArgScript {
        class cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cBlockCommandBase_ : public EA::ArgScript::cBlockCommandBase
        {
        public:
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            EA::ArgScript::cNullState * mState;  // 0x30
            cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cBlockCommandBase_(const EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cBlockCommandBase_ *);
            cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cBlockCommandBase_();
            virtual ~cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cBlockCommandBase_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cBlockCommandBase_) == 0x34, "EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cBlockCommandBase_ size mismatch vs pre-release PDB");
    }
}
