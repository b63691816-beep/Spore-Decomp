#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1e089, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMovieRecordInfo
    {
    public:
        unsigned int mWidth;  // 0x0
        unsigned int mHeight;  // 0x4
        float mFPS;  // 0x8
        float mTime;  // 0xc
        float mQuality;  // 0x10
        bool8 mAudio;  // 0x14
        bool8 mExcludeUI;  // 0x15
        cMovieRecordInfo();
    };

    static_assert(sizeof(cMovieRecordInfo) == 0x18, "SP::cMovieRecordInfo size mismatch vs pre-release PDB");
}
