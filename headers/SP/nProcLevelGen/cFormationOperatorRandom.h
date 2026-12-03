#pragma once
#include "SP/nProcLevelGen/cFormationOperator.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x2c540, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cFormationOperatorRandom : public SP::nProcLevelGen::cFormationOperator
        {
        private:
            float mMinDisplacement;  // 0x8
            float mMaxDisplacement;  // 0xc
        public:
            virtual ~cFormationOperatorRandom();
            cFormationOperatorRandom(const SP::nProcLevelGen::cFormationOperatorRandom *);
            cFormationOperatorRandom(float, float);
            virtual void Apply3(const cSPTransform *, cSPTransform *, cSPTransform *);
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFormationOperatorRandom) == 0x10, "SP::nProcLevelGen::cFormationOperatorRandom size mismatch vs pre-release PDB");
    }
}
