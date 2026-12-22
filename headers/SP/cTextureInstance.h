#pragma once
// Generated from App1.pdb TPI stream - type_index=0x6487, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class Raster;
    }
}

namespace SP {
    class cTextureInstance
    {
    public:
        enum __unnamed {
            kFlagLoaded = 1,
            kFlagLowRes = 2,
            kFlagLoadFailed = 4,
            kFlagModified = 8,
        };
        rw::graphics::Raster * GetRaster();
        rw::graphics::Raster * GetLoadedRaster();
        rw::graphics::Raster * GetRasterForRender();
        unsigned char GetFlags();
        bool8 IsLoaded();
        int AddRef();
        int Release();
    protected:
        rw::graphics::Raster * mRaster;  // 0x0
        unsigned char mFlags;  // 0x4
        cTextureInstance();
        int mRefCount;  // 0x8
    };

    static_assert(sizeof(cTextureInstance) == 0xc, "SP::cTextureInstance size mismatch vs pre-release PDB");
}
