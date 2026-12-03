#pragma once
#include "EA/ArgScript/tHelpType.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_.h"
// Generated from App1.pdb TPI stream - type_index=0x40d22, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Achievements {
        namespace {
            class cAchievementsTestCheat : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_
            {
            public:
                virtual void Execute(EA::ArgScript::cArguments *);
                virtual const char * Description(EA::ArgScript::tHelpType);
                cAchievementsTestCheat();
                virtual ~cAchievementsTestCheat();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(cAchievementsTestCheat) == 0x10, "SP::Achievements::cAchievementsTestCheat size mismatch vs pre-release PDB");
        }
    }
}
