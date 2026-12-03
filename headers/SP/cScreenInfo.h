#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b69d, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cScreenInfo
    {
    public:
        int mWidth;  // 0x0
        int mHeight;  // 0x4
        int mCursorX;  // 0x8
        int mCursorY;  // 0xc
        bool8 mFullScreen;  // 0x10
        int mDisplay;  // 0x14
    };

    static_assert(sizeof(cScreenInfo) == 0x18, "SP::cScreenInfo size mismatch vs pre-release PDB");
}
