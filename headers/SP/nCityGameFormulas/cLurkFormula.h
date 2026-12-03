#pragma once
#include "cArithmeticaProgram.h"
// Generated from App1.pdb TPI stream - type_index=0x284c9, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cLurkFormula : public cArithmeticaProgram
        {
        public:
            float RunFormula(uint64, float, int, float);
            cLurkFormula(const SP::nCityGameFormulas::cLurkFormula *);
            cLurkFormula();
            virtual ~cLurkFormula();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cLurkFormula) == 0x7c, "SP::nCityGameFormulas::cLurkFormula size mismatch vs pre-release PDB");
    }
}
