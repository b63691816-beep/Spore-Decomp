#pragma once
#include "cArithmeticaProgram.h"
// Generated from App1.pdb TPI stream - type_index=0x284d5, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cRaidFarmFormula : public cArithmeticaProgram
        {
        public:
            float RunFormula(uint64, float, int, float);
            cRaidFarmFormula(const SP::nCityGameFormulas::cRaidFarmFormula *);
            cRaidFarmFormula();
            virtual ~cRaidFarmFormula();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cRaidFarmFormula) == 0x7c, "SP::nCityGameFormulas::cRaidFarmFormula size mismatch vs pre-release PDB");
    }
}
