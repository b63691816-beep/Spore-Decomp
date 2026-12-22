#pragma once
#include "eastl/binary_function_cSPVector3_const___cSPVector3_const___bool_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x29593, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace {
        class ComparePositions : public eastl::binary_function_cSPVector3_const___cSPVector3_const___bool_
        {
        public:
            ComparePositions(const ComparePositions *);
            ComparePositions(const cSPVector3 *);
            cSPVector3 mPos;  // 0x0
            bool8 operator()(const cSPVector3 *, const cSPVector3 *);
        };

        static_assert(sizeof(ComparePositions) == 0xc, "SP::ComparePositions size mismatch vs pre-release PDB");
    }
}
