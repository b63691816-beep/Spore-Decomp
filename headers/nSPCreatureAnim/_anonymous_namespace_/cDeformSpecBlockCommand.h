#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
#include "EA/ArgScript/cBlockCommandT_nSPCreatureAnim__cPartCapsCommandState_.h"
// Generated from App1.pdb TPI stream - type_index=0x59a10, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace {
        class cDeformSpecBlockCommand : public EA::ArgScript::cBlockCommandT_nSPCreatureAnim__cPartCapsCommandState_
        {
        public:
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
            virtual void Execute(EA::ArgScript::cArguments *);
            virtual void OnEndBlock(bool8);
            cDeformSpecBlockCommand();
            virtual ~cDeformSpecBlockCommand();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cDeformSpecBlockCommand) == 0x34, "nSPCreatureAnim::cDeformSpecBlockCommand size mismatch vs pre-release PDB");
    }
}
