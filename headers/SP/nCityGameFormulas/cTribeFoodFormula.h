#pragma once
#include "cArithmeticaProgram.h"
// Generated from App1.pdb TPI stream - type_index=0x284a3, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cTribeFoodFormula : public cArithmeticaProgram
        {
        public:
            float RunFormula(uint64, int, int);
            cTribeFoodFormula(const SP::nCityGameFormulas::cTribeFoodFormula *);
            cTribeFoodFormula();
            virtual ~cTribeFoodFormula();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cTribeFoodFormula) == 0x7c, "SP::nCityGameFormulas::cTribeFoodFormula size mismatch vs pre-release PDB");
    }
}
