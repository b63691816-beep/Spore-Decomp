#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cCommandBase.h"
// Generated from App1.pdb TPI stream - type_index=0x5971f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class cGaitCommandState;
}

namespace EA {
    namespace ArgScript {
        class cCommandStateT_nSPCreatureAnim__cGaitCommandState_EA__ArgScript__cCommandBase_ : public EA::ArgScript::cCommandBase
        {
        public:
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            nSPCreatureAnim::cGaitCommandState * mState;  // 0xc
            cCommandStateT_nSPCreatureAnim__cGaitCommandState_EA__ArgScript__cCommandBase_(const EA::ArgScript::cCommandStateT_nSPCreatureAnim__cGaitCommandState_EA__ArgScript__cCommandBase_ *);
            cCommandStateT_nSPCreatureAnim__cGaitCommandState_EA__ArgScript__cCommandBase_();
            virtual ~cCommandStateT_nSPCreatureAnim__cGaitCommandState_EA__ArgScript__cCommandBase_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCommandStateT_nSPCreatureAnim__cGaitCommandState_EA__ArgScript__cCommandBase_) == 0x10, "EA::ArgScript::cCommandStateT_nSPCreatureAnim__cGaitCommandState_EA__ArgScript__cCommandBase_ size mismatch vs pre-release PDB");
    }
}
