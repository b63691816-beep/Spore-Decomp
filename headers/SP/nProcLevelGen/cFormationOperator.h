#pragma once
#include "EA/RefCountVTemplate_int_.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x148c7, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cFormationOperator : private EA::RefCountVTemplate_int_
        {
        public:
            virtual ~cFormationOperator();
            virtual void Apply3(const cSPTransform *, cSPTransform *, cSPTransform *) = 0;
            virtual void Apply2(const cSPTransform *, cSPTransform *);
            virtual void Apply1(cSPTransform *);
            virtual int AddRef();
            virtual int Release();
            cFormationOperator(const SP::nProcLevelGen::cFormationOperator *);
            cFormationOperator();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFormationOperator) == 0x8, "SP::nProcLevelGen::cFormationOperator size mismatch vs pre-release PDB");
    }
}
