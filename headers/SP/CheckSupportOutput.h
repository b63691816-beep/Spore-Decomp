#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2d4e8, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class hkVector4;

namespace SP {
    class CheckSupportOutput
    {
    public:
        bool8 supported;  // 0x0
        hkVector4 pos;  // 0x10
        hkVector4 normal;  // 0x20
        float distanceAboveSupport;  // 0x30
        CheckSupportOutput(const SP::CheckSupportOutput *);
        CheckSupportOutput();
        void Clear();
    };

    static_assert(sizeof(CheckSupportOutput) == 0x40, "SP::CheckSupportOutput size mismatch vs pre-release PDB");
}
