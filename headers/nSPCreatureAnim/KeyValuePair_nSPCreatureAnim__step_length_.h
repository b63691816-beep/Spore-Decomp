#pragma once
#include "nSPCreatureAnim/step_length.h"
// Generated from App1.pdb TPI stream - type_index=0x15077, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class step_length;
}

namespace nSPCreatureAnim {
    class KeyValuePair_nSPCreatureAnim__step_length_
    {
    public:
        KeyValuePair_nSPCreatureAnim__step_length_(const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ *);
        KeyValuePair_nSPCreatureAnim__step_length_(float, const nSPCreatureAnim::step_length *);
        KeyValuePair_nSPCreatureAnim__step_length_();
        nSPCreatureAnim::step_length * GetValue();
        float mKey;  // 0x0
        nSPCreatureAnim::step_length mValue;  // 0x4
    };

    static_assert(sizeof(KeyValuePair_nSPCreatureAnim__step_length_) == 0xc, "nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__step_length_ size mismatch vs pre-release PDB");
}
