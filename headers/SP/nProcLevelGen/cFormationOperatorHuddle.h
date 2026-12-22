#pragma once
#include "SP/nProcLevelGen/cFormationOperator.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x2c54d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cFormationOperatorHuddle : public SP::nProcLevelGen::cFormationOperator
        {
        private:
            float mMinDisplacement;  // 0x8
            float mMaxDisplacement;  // 0xc
        public:
            virtual ~cFormationOperatorHuddle();
            cFormationOperatorHuddle(const SP::nProcLevelGen::cFormationOperatorHuddle *);
            cFormationOperatorHuddle(float, float);
            virtual void Apply3(const cSPTransform *, cSPTransform *, cSPTransform *);
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFormationOperatorHuddle) == 0x10, "SP::nProcLevelGen::cFormationOperatorHuddle size mismatch vs pre-release PDB");
    }
}
