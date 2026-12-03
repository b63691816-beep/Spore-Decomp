#pragma once
#include "cArithmeticaProgram.h"
// Generated from App1.pdb TPI stream - type_index=0x284e1, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cWanderFormula : public cArithmeticaProgram
        {
        public:
            float RunFormula(uint64);
            cWanderFormula(const SP::nCityGameFormulas::cWanderFormula *);
            cWanderFormula();
            virtual ~cWanderFormula();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cWanderFormula) == 0x7c, "SP::nCityGameFormulas::cWanderFormula size mismatch vs pre-release PDB");
    }
}
