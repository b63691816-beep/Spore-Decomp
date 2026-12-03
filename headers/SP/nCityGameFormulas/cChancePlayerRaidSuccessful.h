#pragma once
#include "cArithmeticaProgram.h"
// Generated from App1.pdb TPI stream - type_index=0x28486, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cChancePlayerRaidSuccessful : public cArithmeticaProgram
        {
        public:
            cChancePlayerRaidSuccessful(const SP::nCityGameFormulas::cChancePlayerRaidSuccessful *);
            cChancePlayerRaidSuccessful();
            float RunFormula(int, bool8, float);
            virtual ~cChancePlayerRaidSuccessful();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cChancePlayerRaidSuccessful) == 0x7c, "SP::nCityGameFormulas::cChancePlayerRaidSuccessful size mismatch vs pre-release PDB");
    }
}
