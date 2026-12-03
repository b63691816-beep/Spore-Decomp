#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1e085, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMoviePlayInfo
    {
    public:
        int mDrawType;  // 0x0
        float mScale;  // 0x4
        float mFadeInTime;  // 0x8
        float mFadeOutTime;  // 0xc
        float mEscapableTime;  // 0x10
        bool8 mLetterboxOn;  // 0x14
        cMoviePlayInfo();
    };

    static_assert(sizeof(cMoviePlayInfo) == 0x18, "SP::cMoviePlayInfo size mismatch vs pre-release PDB");
}
