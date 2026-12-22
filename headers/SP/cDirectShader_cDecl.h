#pragma once
// Extracted from SP::SP::cDirectShader (nested class) to break circular include.
// SP/cDirectShader.h includes an eastl container of this type before cDirectShader is fully parsed.
// The `using cDecl = SP::cDirectShader_cDecl;` alias in SP/cDirectShader.h preserves the original nested-name spelling.
namespace SP {
    class cDirectShader_cDecl
    {
    public:
        unsigned short mDataID;  // 0x0
        unsigned short mSourceDataID;  // 0x2
        unsigned short mNumConstants;  // 0x4
        unsigned short mOffset;  // 0x6
        unsigned int mUpdateFlags;  // 0x8
    };
}
