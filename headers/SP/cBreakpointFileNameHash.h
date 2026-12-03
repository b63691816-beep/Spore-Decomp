#pragma once
// Generated from App1.pdb TPI stream - type_index=0x33952, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBreakpointFileNameHash
    {
    public:
        bool8 operator()(const char *, const char *);
        unsigned int operator()(const char *);
    };

    static_assert(sizeof(cBreakpointFileNameHash) == 0x1, "SP::cBreakpointFileNameHash size mismatch vs pre-release PDB");
}
