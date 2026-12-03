#pragma once
#include "EA/ArgScript/tHelpType.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_.h"
// Generated from App1.pdb TPI stream - type_index=0x3f06d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFunctionalTestCheat : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_
    {
    public:
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual const char * Description(EA::ArgScript::tHelpType);
        cFunctionalTestCheat();
        virtual ~cFunctionalTestCheat();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFunctionalTestCheat) == 0x10, "SP::cFunctionalTestCheat size mismatch vs pre-release PDB");
}
