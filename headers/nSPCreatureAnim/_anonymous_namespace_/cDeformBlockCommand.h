#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandT_nSPCreatureAnim__cPartCapsCommandState_.h"
// Generated from App1.pdb TPI stream - type_index=0x59a22, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace {
        class cDeformBlockCommand : public EA::ArgScript::cCommandT_nSPCreatureAnim__cPartCapsCommandState_
        {
        public:
            virtual void Execute(EA::ArgScript::cArguments *);
            cDeformBlockCommand();
            virtual ~cDeformBlockCommand();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cDeformBlockCommand) == 0x10, "nSPCreatureAnim::cDeformBlockCommand size mismatch vs pre-release PDB");
    }
}
