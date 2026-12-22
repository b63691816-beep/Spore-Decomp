#pragma once
#include "SP/cImageDataRaw.h"
// Generated from App1.pdb TPI stream - type_index=0x1cbdb, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cImageDataCube1 : public SP::cImageDataRaw
    {
    public:
        int mStride;  // 0x2c
        cImageDataCube1(const SP::cImageDataCube1 *);
        cImageDataCube1(int, int, unsigned char *);
        cImageDataCube1(int, int, unsigned char);
        cImageDataCube1(int, int);
        cImageDataCube1();
        virtual ~cImageDataCube1();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cImageDataCube1) == 0x30, "SP::cImageDataCube1 size mismatch vs pre-release PDB");
}
