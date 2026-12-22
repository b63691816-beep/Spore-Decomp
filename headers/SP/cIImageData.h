#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1cb95, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIImageData
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum tFormatType {
            kImageData1 = 0,
            kImageData8 = 1,
            kImageData32 = 2,
            kImageData48 = 3,
            kDXT1 = 4,
            kDXT3 = 5,
            kDXT5 = 6,
            kUnknown = -1,
        };
        virtual int GetFormat() = 0;
        virtual void GetImageData(int *, int *, void * *) = 0;
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        cIImageData(const SP::cIImageData *);
        cIImageData();
    };

    static_assert(sizeof(cIImageData) == 0x4, "SP::cIImageData size mismatch vs pre-release PDB");
}
