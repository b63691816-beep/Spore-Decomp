#pragma once
#include "SP/cImageDataRaw.h"
// Generated from App1.pdb TPI stream - type_index=0x1cba4, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cImageData1 : public SP::cImageDataRaw
    {
    public:
        int mStride;  // 0x2c
        cImageData1(const SP::cImageData1 *);
        cImageData1(int, int, unsigned char *);
        cImageData1(int, int, unsigned char);
        cImageData1(int, int);
        cImageData1();
        virtual ~cImageData1();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cImageData1) == 0x30, "SP::cImageData1 size mismatch vs pre-release PDB");
}
