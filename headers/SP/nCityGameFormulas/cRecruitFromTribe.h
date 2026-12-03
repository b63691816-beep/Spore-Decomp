#pragma once
#include "cArithmeticaProgram.h"
// Generated from App1.pdb TPI stream - type_index=0x28452, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cRecruitFromTribe : public cArithmeticaProgram
        {
        public:
            cRecruitFromTribe(const SP::nCityGameFormulas::cRecruitFromTribe *);
            cRecruitFromTribe();
            float RunFormula(float, int);
            virtual ~cRecruitFromTribe();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cRecruitFromTribe) == 0x7c, "SP::nCityGameFormulas::cRecruitFromTribe size mismatch vs pre-release PDB");
    }
}
