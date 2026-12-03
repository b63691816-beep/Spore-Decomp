#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2d4ef, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class hkVector4;

namespace SP {
    class CheckSupportInput
    {
    public:
        hkVector4 pos;  // 0x0
        CheckSupportInput(const SP::CheckSupportInput *);
        CheckSupportInput();
    };

    static_assert(sizeof(CheckSupportInput) == 0x10, "SP::CheckSupportInput size mismatch vs pre-release PDB");
}
