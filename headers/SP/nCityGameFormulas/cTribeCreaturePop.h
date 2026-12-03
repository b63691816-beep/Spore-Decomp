#pragma once
#include "cArithmeticaProgram.h"
// Generated from App1.pdb TPI stream - type_index=0x28446, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cTribeCreaturePop : public cArithmeticaProgram
        {
        public:
            cTribeCreaturePop(const SP::nCityGameFormulas::cTribeCreaturePop *);
            cTribeCreaturePop();
            int RunFormula(int, int, int, float, int);
            float CreatureCounter;  // 0x7c
            virtual ~cTribeCreaturePop();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cTribeCreaturePop) == 0x80, "SP::nCityGameFormulas::cTribeCreaturePop size mismatch vs pre-release PDB");
    }
}
