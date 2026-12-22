#pragma once
#include "EA/ArgScript/tHelpType.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_.h"
// Generated from App1.pdb TPI stream - type_index=0x24c7e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nSpaceCheats {
        class cCommandSpace : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_
        {
        public:
            static const char * kCommandName;  // static const/member (value not captured)
            virtual void Execute(EA::ArgScript::cArguments *);
            virtual const char * Description(EA::ArgScript::tHelpType);
            cCommandSpace();
            virtual ~cCommandSpace();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCommandSpace) == 0x10, "SP::nSpaceCheats::cCommandSpace size mismatch vs pre-release PDB");
    }
}
