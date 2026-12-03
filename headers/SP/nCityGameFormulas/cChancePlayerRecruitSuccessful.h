#pragma once
#include "cArithmeticaProgram.h"
// Generated from App1.pdb TPI stream - type_index=0x2846c, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cChancePlayerRecruitSuccessful : public cArithmeticaProgram
        {
        public:
            cChancePlayerRecruitSuccessful(const SP::nCityGameFormulas::cChancePlayerRecruitSuccessful *);
            cChancePlayerRecruitSuccessful();
            float RunFormula(int, int, float, int, float, float);
            virtual ~cChancePlayerRecruitSuccessful();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cChancePlayerRecruitSuccessful) == 0x7c, "SP::nCityGameFormulas::cChancePlayerRecruitSuccessful size mismatch vs pre-release PDB");
    }
}
