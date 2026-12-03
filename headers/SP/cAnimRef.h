#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34b14, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAnimRef
    {
    public:
        unsigned int mGroup;  // 0x0
        unsigned int mId;  // 0x4
        cAnimRef(unsigned int, unsigned int);
        bool8 operator==(const SP::cAnimRef *);
    };

    static_assert(sizeof(cAnimRef) == 0x8, "SP::cAnimRef size mismatch vs pre-release PDB");
}
