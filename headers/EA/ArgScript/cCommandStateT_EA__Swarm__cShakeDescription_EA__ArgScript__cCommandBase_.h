#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cCommandBase.h"
// Generated from App1.pdb TPI stream - type_index=0x5e8f4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cShakeDescription;
    }
}

namespace EA {
    namespace ArgScript {
        class cCommandStateT_EA__Swarm__cShakeDescription_EA__ArgScript__cCommandBase_ : public EA::ArgScript::cCommandBase
        {
        public:
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            EA::Swarm::cShakeDescription * mState;  // 0xc
            cCommandStateT_EA__Swarm__cShakeDescription_EA__ArgScript__cCommandBase_(const EA::ArgScript::cCommandStateT_EA__Swarm__cShakeDescription_EA__ArgScript__cCommandBase_ *);
            cCommandStateT_EA__Swarm__cShakeDescription_EA__ArgScript__cCommandBase_();
            virtual ~cCommandStateT_EA__Swarm__cShakeDescription_EA__ArgScript__cCommandBase_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCommandStateT_EA__Swarm__cShakeDescription_EA__ArgScript__cCommandBase_) == 0x10, "EA::ArgScript::cCommandStateT_EA__Swarm__cShakeDescription_EA__ArgScript__cCommandBase_ size mismatch vs pre-release PDB");
    }
}
