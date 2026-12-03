#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34f32, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class eval_value_pair
    {
    public:
        float fvalue;  // 0x0
        unsigned int ivalue;  // 0x4
        eval_value_pair(float, unsigned int);
        eval_value_pair();
    };

    static_assert(sizeof(eval_value_pair) == 0x8, "nSPSkinner::eval_value_pair size mismatch vs pre-release PDB");
}
