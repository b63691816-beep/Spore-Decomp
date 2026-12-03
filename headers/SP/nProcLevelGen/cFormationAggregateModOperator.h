#pragma once
#include "SP/nProcLevelGen/cFormationOperator.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x2c533, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cFormationOperator;
    }
}

namespace SP {
    namespace nProcLevelGen {
        class cFormationAggregateModOperator : public SP::nProcLevelGen::cFormationOperator
        {
        private:
            SP::nProcLevelGen::cFormationOperator * mBaseOperator;  // 0x8
            SP::nProcLevelGen::cFormationOperator * mModOperator;  // 0xc
            float mModProbability;  // 0x10
        public:
            virtual ~cFormationAggregateModOperator();
            cFormationAggregateModOperator(const SP::nProcLevelGen::cFormationAggregateModOperator *);
            cFormationAggregateModOperator(SP::nProcLevelGen::cFormationOperator *, SP::nProcLevelGen::cFormationOperator *, float);
            virtual void Apply3(const cSPTransform *, cSPTransform *, cSPTransform *);
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFormationAggregateModOperator) == 0x14, "SP::nProcLevelGen::cFormationAggregateModOperator size mismatch vs pre-release PDB");
    }
}
