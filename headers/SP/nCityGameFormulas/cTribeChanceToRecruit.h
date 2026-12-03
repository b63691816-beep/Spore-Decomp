#pragma once
#include "cArithmeticaProgram.h"
// Generated from App1.pdb TPI stream - type_index=0x2845f, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cTribeChanceToRecruit : public cArithmeticaProgram
        {
        public:
            cTribeChanceToRecruit(const SP::nCityGameFormulas::cTribeChanceToRecruit *);
            cTribeChanceToRecruit();
            float RunFormula(float, int, float);
            virtual ~cTribeChanceToRecruit();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cTribeChanceToRecruit) == 0x7c, "SP::nCityGameFormulas::cTribeChanceToRecruit size mismatch vs pre-release PDB");
    }
}
