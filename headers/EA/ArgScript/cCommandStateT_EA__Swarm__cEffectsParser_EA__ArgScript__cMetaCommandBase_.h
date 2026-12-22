#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cMetaCommandBase.h"
// Generated from App1.pdb TPI stream - type_index=0x5d627, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cEffectsParser;
    }
}

namespace EA {
    namespace ArgScript {
        class cCommandStateT_EA__Swarm__cEffectsParser_EA__ArgScript__cMetaCommandBase_ : public EA::ArgScript::cMetaCommandBase
        {
        public:
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            EA::Swarm::cEffectsParser * mState;  // 0xc
            cCommandStateT_EA__Swarm__cEffectsParser_EA__ArgScript__cMetaCommandBase_(const EA::ArgScript::cCommandStateT_EA__Swarm__cEffectsParser_EA__ArgScript__cMetaCommandBase_ *);
            cCommandStateT_EA__Swarm__cEffectsParser_EA__ArgScript__cMetaCommandBase_();
            virtual ~cCommandStateT_EA__Swarm__cEffectsParser_EA__ArgScript__cMetaCommandBase_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCommandStateT_EA__Swarm__cEffectsParser_EA__ArgScript__cMetaCommandBase_) == 0x10, "EA::ArgScript::cCommandStateT_EA__Swarm__cEffectsParser_EA__ArgScript__cMetaCommandBase_ size mismatch vs pre-release PDB");
    }
}
