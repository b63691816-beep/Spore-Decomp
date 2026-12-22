#pragma once
#include "nSPCreatureAnim/group_gait.h"
// Generated from App1.pdb TPI stream - type_index=0x150ee, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class group_gait;
}

namespace nSPCreatureAnim {
    class KeyValuePair_nSPCreatureAnim__group_gait_
    {
    public:
        KeyValuePair_nSPCreatureAnim__group_gait_(const nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ *);
        KeyValuePair_nSPCreatureAnim__group_gait_(float, const nSPCreatureAnim::group_gait *);
        KeyValuePair_nSPCreatureAnim__group_gait_();
        nSPCreatureAnim::group_gait * GetValue();
        float mKey;  // 0x0
        nSPCreatureAnim::group_gait mValue;  // 0x4
        ~KeyValuePair_nSPCreatureAnim__group_gait_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(KeyValuePair_nSPCreatureAnim__group_gait_) == 0x84, "nSPCreatureAnim::KeyValuePair_nSPCreatureAnim__group_gait_ size mismatch vs pre-release PDB");
}
