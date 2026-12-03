#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4263f, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDebugStatsImpl
    {
    protected:
        char mBlockName[64];  // 0x0
        uint64 mInitialTime;  // 0x40
        uint64 mInitialGrossAllocs;  // 0x48
        uint64 mInitialGrossBytes;  // 0x50
        uint64 mInitialNetAllocs;  // 0x58
        uint64 mInitialNetBytes;  // 0x60
        bool8 mBreak;  // 0x68
    public:
        cDebugStatsImpl(const char *, bool8);
        ~cDebugStatsImpl();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDebugStatsImpl) == 0x70, "SP::cDebugStatsImpl size mismatch vs pre-release PDB");
}
