#pragma once
#include "eastl/less_unsigned_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1942a, size=0x2028
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSphereTree;
}
class cSPVector3;

namespace SP {
    class cBomb
    {
    public:
        SP::cSPSphereTree * pTree;  // 0x0
        cSPVector3 sourcePos;  // 0x4
        spstl::fixed_vector_map<unsigned int,unsigned int,1024,1,eastl::less_unsigned_int_ > ignore;  // 0x10
        cBomb(const SP::cBomb *);
        cBomb();
        ~cBomb();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBomb) == 0x2028, "SP::cBomb size mismatch vs pre-release PDB");
}
