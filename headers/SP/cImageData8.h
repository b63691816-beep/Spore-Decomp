#pragma once
#include "SP/cImageDataRaw.h"
// Generated from App1.pdb TPI stream - type_index=0x1cbb1, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cImageData8 : public SP::cImageDataRaw
    {
    public:
        cImageData8(const SP::cImageData8 *);
        cImageData8(int, int, unsigned char *);
        cImageData8(int, int, unsigned char);
        cImageData8(int, int);
        cImageData8();
        virtual ~cImageData8();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cImageData8) == 0x2c, "SP::cImageData8 size mismatch vs pre-release PDB");
}
