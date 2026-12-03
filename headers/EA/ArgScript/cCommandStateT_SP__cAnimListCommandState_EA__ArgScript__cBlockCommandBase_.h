#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cBlockCommandBase.h"
#include "SP/_anonymous_namespace_/cAnimListCommandState.h"
// NOT from PDB - no size record for this instantiation. Declaration-only stub following
// cCommandStateT_SP__cConfigScriptState_EA__ArgScript__cBlockCommandBase_. Layout/size
// unconfirmed - flag if exact layout ever matters.

namespace EA {
    namespace ArgScript {
        class cCommandStateT_SP__cAnimListCommandState_EA__ArgScript__cBlockCommandBase_ : public EA::ArgScript::cBlockCommandBase
        {
        public:
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            SP::cAnimListCommandState * mState;
            cCommandStateT_SP__cAnimListCommandState_EA__ArgScript__cBlockCommandBase_(const EA::ArgScript::cCommandStateT_SP__cAnimListCommandState_EA__ArgScript__cBlockCommandBase_ *);
            cCommandStateT_SP__cAnimListCommandState_EA__ArgScript__cBlockCommandBase_();
            virtual ~cCommandStateT_SP__cAnimListCommandState_EA__ArgScript__cBlockCommandBase_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
    }
}
