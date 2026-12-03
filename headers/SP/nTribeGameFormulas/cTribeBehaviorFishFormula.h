#pragma once
#include "SP/nTribeGameFormulas/cTribeGameFormula.h"
// Generated from App1.pdb TPI stream - type_index=0x21d86, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nTribeGameFormulas {
        class cTribeBehaviorFishFormula : public SP::nTribeGameFormulas::cTribeGameFormula
        {
        public:
            void RunFormula(bool8, float);
            virtual char * GetName();
            float mFishIdleMin;  // 0x4
            float mFishIdleVar;  // 0x8
            float mFishMeatValue;  // 0xc
            float mEatingBoost;  // 0x10
            float mFoodEaten;  // 0x14
            cTribeBehaviorFishFormula(const SP::nTribeGameFormulas::cTribeBehaviorFishFormula *);
            cTribeBehaviorFishFormula();
        };

        static_assert(sizeof(cTribeBehaviorFishFormula) == 0x18, "SP::nTribeGameFormulas::cTribeBehaviorFishFormula size mismatch vs pre-release PDB");
    }
}
