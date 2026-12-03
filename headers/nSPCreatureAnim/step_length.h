#pragma once
// Generated from App1.pdb TPI stream - type_index=0x15081, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class step_length
    {
    public:
        step_length(const nSPCreatureAnim::step_length *);
        step_length(float);
        step_length();
        void Interpolate(nSPCreatureAnim::step_length *, float, nSPCreatureAnim::step_length *);
        float mStepLength;  // 0x0
        bool8 mAtKey;  // 0x4
    };

    static_assert(sizeof(step_length) == 0x8, "nSPCreatureAnim::step_length size mismatch vs pre-release PDB");
}
