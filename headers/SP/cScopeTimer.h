#pragma once
#include "EA/Stopwatch.h"
// Generated from App1.pdb TPI stream - type_index=0x57e2c, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}

namespace SP {
    class cScopeTimer
    {
    public:
        cScopeTimer(const SP::cScopeTimer *);
        cScopeTimer(const char *, const char *);
        ~cScopeTimer();
    protected:
        char mGroup[64];  // 0x0
        char mName[64];  // 0x40
        EA::Stopwatch mTimer;  // 0x80
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cScopeTimer) == 0x98, "SP::cScopeTimer size mismatch vs pre-release PDB");
}
