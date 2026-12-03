#pragma once
namespace SP { namespace nProcLevelGen { class cFormationOperator; }}
#include "SP/nProcLevelGen/cFormationOperator.h"
#include "eastl/vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x1fa47, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cFormationSelectOperator : public SP::nProcLevelGen::cFormationOperator
        {
        private:
            eastl::vector_int_eastl__sp_vector_allocator_ mWeights;  // 0x8
            eastl::vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_ mOperators;  // 0x18
            int mTotalWeight;  // 0x28
        public:
            virtual ~cFormationSelectOperator();
            cFormationSelectOperator(const SP::nProcLevelGen::cFormationSelectOperator *);
            cFormationSelectOperator();
            void AddOperator(int, SP::nProcLevelGen::cFormationOperator *);
            void SetWeight(int, int);
            virtual void Apply3(const cSPTransform *, cSPTransform *, cSPTransform *);
            unsigned int GetOperatorCount();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFormationSelectOperator) == 0x2c, "SP::nProcLevelGen::cFormationSelectOperator size mismatch vs pre-release PDB");
    }
}
