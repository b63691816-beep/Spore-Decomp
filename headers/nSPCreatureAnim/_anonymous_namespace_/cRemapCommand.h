#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandT_nSPCreatureAnim__cPartCapsCommandState_.h"
// Generated from App1.pdb TPI stream - type_index=0x59a00, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace {
        class cRemapCommand : public EA::ArgScript::cCommandT_nSPCreatureAnim__cPartCapsCommandState_
        {
        public:
            virtual void Execute(EA::ArgScript::cArguments *);
            cRemapCommand();
            virtual ~cRemapCommand();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cRemapCommand) == 0x10, "nSPCreatureAnim::cRemapCommand size mismatch vs pre-release PDB");
    }
}
