#pragma once
#include "cArithmeticaProgram.h"
// Generated from App1.pdb TPI stream - type_index=0x284bc, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cTribeAttackWhenApproached : public cArithmeticaProgram
        {
        public:
            float RunFormula(int, int, int, int, int, int, float);
            cTribeAttackWhenApproached(const SP::nCityGameFormulas::cTribeAttackWhenApproached *);
            cTribeAttackWhenApproached();
            virtual ~cTribeAttackWhenApproached();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cTribeAttackWhenApproached) == 0x7c, "SP::nCityGameFormulas::cTribeAttackWhenApproached size mismatch vs pre-release PDB");
    }
}
