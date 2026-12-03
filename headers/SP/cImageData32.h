#pragma once
#include "SP/cImageDataRaw.h"
// Generated from App1.pdb TPI stream - type_index=0x1cbbf, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cImageData32 : public SP::cImageDataRaw
    {
    public:
        cImageData32(const SP::cImageData32 *);
        cImageData32(int, int, unsigned int *);
        cImageData32(int, int, unsigned int);
        cImageData32(int, int);
        cImageData32();
        virtual ~cImageData32();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cImageData32) == 0x2c, "SP::cImageData32 size mismatch vs pre-release PDB");
}
