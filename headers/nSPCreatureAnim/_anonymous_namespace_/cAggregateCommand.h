#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandT_nSPCreatureAnim__cPartCapsCommandState_.h"
// Generated from App1.pdb TPI stream - type_index=0x59a07, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace {
        class cAggregateCommand : public EA::ArgScript::cCommandT_nSPCreatureAnim__cPartCapsCommandState_
        {
        public:
            virtual void Execute(EA::ArgScript::cArguments *);
            cAggregateCommand();
            virtual ~cAggregateCommand();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAggregateCommand) == 0x10, "nSPCreatureAnim::cAggregateCommand size mismatch vs pre-release PDB");
    }
}
