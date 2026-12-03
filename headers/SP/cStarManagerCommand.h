#pragma once
#include "EA/ArgScript/tHelpType.h"
namespace EA { namespace ArgScript { class cArguments; }}
namespace SP { class cPlanetRecord; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2b903, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStarManagerCommand : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_
    {
    public:
        cStarManagerCommand();
        virtual ~cStarManagerCommand();
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual const char * Description(EA::ArgScript::tHelpType);
        void DumpPlanetRecord(SP::cPlanetRecord *);
        virtual void SetMaxLevelByName(const eastl::basic_string_char_eastl__allocator_ *);
        virtual void PrintMaxLevel();
        virtual void DumpEmpires();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cStarManagerCommand) == 0x10, "SP::cStarManagerCommand size mismatch vs pre-release PDB");
}
