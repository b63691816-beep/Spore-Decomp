#pragma once
#include "cSPMatrix4.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x4a1d9, size=0x3fcc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataPCATexture
    {
    public:
        class cFrameData
        {
        public:
            cSPMatrix4 mBasis0;  // 0x0
            cSPMatrix4 mBasis1;  // 0x40
            cSPMatrix4 mBasis2;  // 0x80
            cSPMatrix4 mBasis3;  // 0xc0
            cSPVector4 mMean;  // 0x100
            cFrameData(const SP::cShaderDataPCATexture::cFrameData *);
            cFrameData();
        };
        enum __unnamed {
            kID = 559,
            kMaxFrames = 60,
            kFrameSize = 17,
        };
        int mFrameCount;  // 0x0
        float mFramesPerSecond;  // 0x4
        bool8 mInterp;  // 0x8
        SP::cShaderDataPCATexture::cFrameData mFrames[60];  // 0xc  (was [16320] in PDB dump: dim was bytes, sizeof(cFrameData)=272)
        cShaderDataPCATexture(const SP::cShaderDataPCATexture *);
        cShaderDataPCATexture();
    };

    static_assert(sizeof(cShaderDataPCATexture) == 0x3fcc, "SP::cShaderDataPCATexture size mismatch vs pre-release PDB");
}
