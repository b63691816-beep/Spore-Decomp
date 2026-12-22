#pragma once
#include "SP/cImageDataRaw.h"
// Generated from App1.pdb TPI stream - type_index=0x1cbcd, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cImageData48 : public SP::cImageDataRaw
    {
    public:
        cImageData48(const SP::cImageData48 *);
        cImageData48(int, int, unsigned short);
        cImageData48(int, int);
        cImageData48();
        virtual ~cImageData48();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cImageData48) == 0x2c, "SP::cImageData48 size mismatch vs pre-release PDB");
}
