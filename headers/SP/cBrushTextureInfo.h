#pragma once
#include "SP/tBrushDrawMode.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x23e15, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum tBrushDrawMode;
}
class cSPVector3;
class cSPVector4;

namespace SP {
    class cBrushTextureInfo
    {
    public:
        EA::AutoRefCount_SP__cTextureInstance_ mpTexture;  // 0x0
        bool8 mDoGaussian;  // 0x4
        bool8 mDoGlobal;  // 0x5
        bool8 mDoCubeMap;  // 0x6
        float mGaussianSlope;  // 0x8
        SP::tBrushDrawMode mDrawMode;  // 0xc
        float mLevelValue;  // 0x10
        float mLevelRangeValue1;  // 0x14
        float mLevelRangeValue2;  // 0x18
        float mIntensity;  // 0x1c
        cSPVector3 mCubeRot;  // 0x20
        cSPVector4 mTexturePlane;  // 0x2c
        unsigned int mMipLevel;  // 0x3c
        cSPVector3 mZeroUVLoc;  // 0x40
        cSPVector3 mDirectionU;  // 0x4c
        float mScaleU;  // 0x58
        cSPVector3 mDirectionV;  // 0x5c
        float mScaleV;  // 0x68
        unsigned char * mpTexPixels;  // 0x6c
        unsigned int mTexW;  // 0x70
        unsigned int mTexH;  // 0x74
        cBrushTextureInfo(const SP::cBrushTextureInfo *);
        cBrushTextureInfo();
        ~cBrushTextureInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBrushTextureInfo) == 0x78, "SP::cBrushTextureInfo size mismatch vs pre-release PDB");
}
