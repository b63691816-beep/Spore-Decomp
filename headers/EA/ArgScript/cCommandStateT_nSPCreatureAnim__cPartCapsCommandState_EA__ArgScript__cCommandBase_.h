#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cCommandBase.h"
// Generated from App1.pdb TPI stream (hand-authored flattened instantiation,
// copied from sibling EA::ArgScript::cCommandStateT_nSPCreatureAnim__cGaitCommandState_EA__ArgScript__cCommandBase_.h -
// gen_headers.py never dumped this cPartCapsCommandState instantiation)
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class cPartCapsCommandState;
}

namespace EA {
    namespace ArgScript {
        class cCommandStateT_nSPCreatureAnim__cPartCapsCommandState_EA__ArgScript__cCommandBase_ : public EA::ArgScript::cCommandBase
        {
        public:
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            nSPCreatureAnim::cPartCapsCommandState * mState;  // 0xc
            cCommandStateT_nSPCreatureAnim__cPartCapsCommandState_EA__ArgScript__cCommandBase_(const EA::ArgScript::cCommandStateT_nSPCreatureAnim__cPartCapsCommandState_EA__ArgScript__cCommandBase_ *);
            cCommandStateT_nSPCreatureAnim__cPartCapsCommandState_EA__ArgScript__cCommandBase_();
            virtual ~cCommandStateT_nSPCreatureAnim__cPartCapsCommandState_EA__ArgScript__cCommandBase_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
    }
}
