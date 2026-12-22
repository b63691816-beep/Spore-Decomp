#pragma once
#include "SP/cMapKernel.h"
#include "SP/tCondOps.h"
#include "SP/tFallOffOps.h"
// Generated from App1.pdb TPI stream - type_index=0x23e17, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMapKernel;
}
namespace SP {
    enum tCondOps;
}
namespace SP {
    enum tFallOffOps;
}

namespace SP {
    class cBrushHeightInfo
    {
    public:
        bool8 mDoFiltering;  // 0x0
        bool8 mDoErosion;  // 0x1
        SP::cMapKernel mKernel;  // 0x4
        SP::tCondOps mGradientCondOp;  // 0x48
        float mGradientCondN1;  // 0x4c
        float mGradientCondN2;  // 0x50
        SP::tFallOffOps mGradientFallOffOp;  // 0x54
        float mGradientFallOffN1;  // 0x58
        float mGradientFallOffN2;  // 0x5c
        unsigned int Width;  // 0x60
        unsigned int Height;  // 0x64
        unsigned int DeltaScan;  // 0x68
        unsigned short * pDestBufferTex;  // 0x6c
        unsigned short * pDestBufferSphereTex;  // 0x70
        unsigned short * pDestBufferMap;  // 0x74
        unsigned int * pNormalMap;  // 0x78
    };

    static_assert(sizeof(cBrushHeightInfo) == 0x7c, "SP::cBrushHeightInfo size mismatch vs pre-release PDB");
}
