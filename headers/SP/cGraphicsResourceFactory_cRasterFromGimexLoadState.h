#pragma once
// Extracted from SP::cGraphicsResourceFactory::cRasterFromGimexLoadState
// (nested class) - same circular-include reason as
// cGraphicsResourceFactory_cRasterLoadState.h. See
// SP/cGraphicsResourceFactory.h for the `using` alias.
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGraphicsResourceFactory_cRasterFromGimexLoadState
    {
    public:
        unsigned int mFormat;  // 0x0
        unsigned int mWidth;  // 0x4
        unsigned int mHeight;  // 0x8
        unsigned int mBpp;  // 0xc
        unsigned int mPitch;  // 0x10
        unsigned int mSize;  // 0x14
        unsigned char * mData;  // 0x18
        cGraphicsResourceFactory_cRasterFromGimexLoadState();
        ~cGraphicsResourceFactory_cRasterFromGimexLoadState();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
