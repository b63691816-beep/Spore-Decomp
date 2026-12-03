#pragma once
#include "EA/ArgScript/cCommandT_SP__cAnimListCommandState_.h"
namespace EA { namespace ArgScript { class cArguments; }}
// Generated from App1.pdb TPI stream - type_index=0x59f10, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cAnimNameCommand : public EA::ArgScript::cCommandT_SP__cAnimListCommandState_
        {
        public:
            virtual void Execute(EA::ArgScript::cArguments *);
            cAnimNameCommand();
            virtual ~cAnimNameCommand();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAnimNameCommand) == 0x10, "SP::cAnimNameCommand size mismatch vs pre-release PDB");
    }
}
