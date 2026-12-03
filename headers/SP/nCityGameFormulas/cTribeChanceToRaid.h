#pragma once
#include "cArithmeticaProgram.h"
// Generated from App1.pdb TPI stream - type_index=0x28479, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cTribeChanceToRaid : public cArithmeticaProgram
        {
        public:
            cTribeChanceToRaid(const SP::nCityGameFormulas::cTribeChanceToRaid *);
            cTribeChanceToRaid();
            float RunFormula(int, float, int, int, int);
            virtual ~cTribeChanceToRaid();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cTribeChanceToRaid) == 0x7c, "SP::nCityGameFormulas::cTribeChanceToRaid size mismatch vs pre-release PDB");
    }
}
