#pragma once
#include "SP/cIImageData.h"
#include "SP/cResourceBase.h"
// Generated from App1.pdb TPI stream - type_index=0x1c89e, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cImageDataRaw : public SP::cResourceBase, public SP::cIImageData
    {
    public:
        int mWidth;  // 0x1c
        int mHeight;  // 0x20
        SP::cIImageData::tFormatType mFormat;  // 0x24
        unsigned char * mData;  // 0x28
        cImageDataRaw(const SP::cImageDataRaw *);
        cImageDataRaw(int, int);
        cImageDataRaw();
        virtual ~cImageDataRaw();
        virtual int GetFormat();
        virtual void GetImageData(int *, int *, void * *);
        virtual int AddRef();
        virtual int Release();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cImageDataRaw) == 0x2c, "SP::cImageDataRaw size mismatch vs pre-release PDB");
}
