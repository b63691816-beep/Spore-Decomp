#pragma once
// Generated from App1.pdb TPI stream - type_index=0x12182, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataAppFlags
    {
    public:
        enum __unnamed {
            kID = 590,
        };
        unsigned int mFlags;  // 0x0
        void SetFlag(int);
        void ClearFlag(int);
    };

    static_assert(sizeof(cShaderDataAppFlags) == 0x4, "SP::cShaderDataAppFlags size mismatch vs pre-release PDB");
}
