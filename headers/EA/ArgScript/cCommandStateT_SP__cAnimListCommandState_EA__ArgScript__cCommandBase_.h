#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cCommandBase.h"
#include "SP/_anonymous_namespace_/cAnimListCommandState.h"
// NOT from PDB - no size record exists for this instantiation (SP::cAnimListCommandState
// is itself PDB-sourced but never paired with cCommandStateT<> in the dump). Declaration-only
// stub following the cCommandStateT_SP__cConfigScriptState_EA__ArgScript__cCommandBase_ pattern.
// Layout/size unconfirmed - flag if exact layout ever matters.

namespace EA {
    namespace ArgScript {
        class cCommandStateT_SP__cAnimListCommandState_EA__ArgScript__cCommandBase_ : public EA::ArgScript::cCommandBase
        {
        public:
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            SP::cAnimListCommandState * mState;
            cCommandStateT_SP__cAnimListCommandState_EA__ArgScript__cCommandBase_(const EA::ArgScript::cCommandStateT_SP__cAnimListCommandState_EA__ArgScript__cCommandBase_ *);
            cCommandStateT_SP__cAnimListCommandState_EA__ArgScript__cCommandBase_();
            virtual ~cCommandStateT_SP__cAnimListCommandState_EA__ArgScript__cCommandBase_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
    }
}
