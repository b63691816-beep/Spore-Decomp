#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19d9b, size=0x604
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPFileInfo
    {
    public:
        wchar_t directory[256];  // 0x0  (was [512] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        wchar_t filename[256];  // 0x200  (was [512] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        wchar_t extension[256];  // 0x400  (was [512] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        unsigned int lastModified;  // 0x600
    };

    static_assert(sizeof(cSPFileInfo) == 0x604, "SP::cSPFileInfo size mismatch vs pre-release PDB");
}
