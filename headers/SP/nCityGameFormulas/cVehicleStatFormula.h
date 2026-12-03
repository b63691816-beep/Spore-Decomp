#pragma once
#include "cArithmeticaProgram.h"
// Generated from App1.pdb TPI stream - type_index=0x284ee, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cVehicleStatFormula : public cArithmeticaProgram
        {
        public:
            void ConvertStats(int, float, float, float, float *, float *, float *);
            cVehicleStatFormula(const SP::nCityGameFormulas::cVehicleStatFormula *);
            cVehicleStatFormula();
            virtual ~cVehicleStatFormula();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cVehicleStatFormula) == 0x7c, "SP::nCityGameFormulas::cVehicleStatFormula size mismatch vs pre-release PDB");
    }
}
