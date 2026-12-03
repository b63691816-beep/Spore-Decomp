#pragma once
// Generated from App1.pdb TPI stream - type_index=0x188da, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cResourceHandle;
}

namespace SP {
    class cResourceAutoLock
    {
    public:
        cResourceAutoLock();
        ~cResourceAutoLock();
        SP::cResourceHandle * mpHandle;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cResourceAutoLock) == 0x4, "SP::cResourceAutoLock size mismatch vs pre-release PDB");
}
