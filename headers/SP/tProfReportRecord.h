#pragma once
// Generated from App1.pdb TPI stream - type_index=0x42c88, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tProfReportRecord
    {
    public:
        const char * mName;  // 0x0
        char mPrefix;  // 0x4
        unsigned char mIndent;  // 0x5
        unsigned short mValueFlag;  // 0x6
        unsigned int mNumber;  // 0x8
        double mValues[4];  // 0x10  (was [32] in PDB dump: dim was bytes, sizeof(double)=8)
        float mHeat;  // 0x30
        void * mZone;  // 0x34
    };

    static_assert(sizeof(tProfReportRecord) == 0x38, "SP::tProfReportRecord size mismatch vs pre-release PDB");
}
