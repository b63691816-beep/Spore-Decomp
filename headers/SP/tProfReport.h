#pragma once
// Generated from App1.pdb TPI stream - type_index=0x42c85, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tProfReportRecord;
}

namespace SP {
    class tProfReport
    {
    public:
        char * mTitle[2];  // 0x0  (was [8] in PDB dump: dim was bytes, sizeof(char *)=4)
        char * mHeader[5];  // 0x8  (was [20] in PDB dump: dim was bytes, sizeof(char *)=4)
        int mNumRecord;  // 0x1c
        int mHilight;  // 0x20
        SP::tProfReportRecord * mRecord;  // 0x24
    };

    static_assert(sizeof(tProfReport) == 0x28, "SP::tProfReport size mismatch vs pre-release PDB");
}
