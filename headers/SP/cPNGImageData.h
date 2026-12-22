#pragma once
#include "SP/cImageDataRaw.h"
// Generated from App1.pdb TPI stream - type_index=0x1cbf9, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPNGImageData : public SP::cImageDataRaw
    {
    public:
        unsigned int mPhotoId;  // 0x2c
        unsigned int mPhotoType;  // 0x30
        bool8 mWritePhotoTag;  // 0x34
        cPNGImageData(const SP::cPNGImageData *);
        cPNGImageData(int, int, unsigned char *, unsigned int, unsigned int);
        cPNGImageData(int, int, unsigned char *);
        cPNGImageData(int, int, unsigned char);
        cPNGImageData(int, int);
        cPNGImageData();
        virtual ~cPNGImageData();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPNGImageData) == 0x38, "SP::cPNGImageData size mismatch vs pre-release PDB");
}
