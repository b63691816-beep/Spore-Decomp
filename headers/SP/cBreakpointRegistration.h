#pragma once
// Generated from App1.pdb TPI stream - type_index=0x154e4, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBreakpointCollection;
}
namespace SP {
    class cBreakpointInfo;
}

namespace SP {
    class cBreakpointRegistration
    {
    public:
        cBreakpointRegistration(const char *, const char *, int, const char *, SP::cBreakpointCollection *);
        ~cBreakpointRegistration();
        SP::cBreakpointInfo * mpBreakpointInfo;  // 0x0
        SP::cBreakpointCollection * mpCollection;  // 0x4
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBreakpointRegistration) == 0x8, "SP::cBreakpointRegistration size mismatch vs pre-release PDB");
}
