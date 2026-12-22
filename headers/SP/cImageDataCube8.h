#pragma once
#include "SP/cImageDataRaw.h"
// Generated from App1.pdb TPI stream - type_index=0x1cbe9, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cImageDataCube8 : public SP::cImageDataRaw
    {
    public:
        cImageDataCube8(const SP::cImageDataCube8 *);
        cImageDataCube8(int, int, unsigned char *);
        cImageDataCube8(int, int, unsigned char);
        cImageDataCube8(int, int);
        cImageDataCube8();
        virtual ~cImageDataCube8();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cImageDataCube8) == 0x2c, "SP::cImageDataCube8 size mismatch vs pre-release PDB");
}
