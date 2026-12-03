#pragma once
#include "nSPCreatureAnim/step_length_entry.h"
// Generated from App1.pdb TPI stream - type_index=0x15067, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class step_length_entry;
}

namespace nSPCreatureAnim {
    class binary_gait_record
    {
    public:
        enum __unnamed {
            MAGIC = 1414086983,
            VERSION = 11,
        };
        unsigned long MagicValue;  // 0x0
        unsigned long SizeBytes;  // 0x4
        unsigned long Version;  // 0x8
        unsigned long mNumGroups;  // 0xc
        unsigned long mNumStepLengthEntries;  // 0x10
        nSPCreatureAnim::step_length_entry mStepLengthEntries[1];  // 0x14  (was [8] in PDB dump: dim was bytes, sizeof(nSPCreatureAnim::step_length_entry)=8)
    };

    static_assert(sizeof(binary_gait_record) == 0x1c, "nSPCreatureAnim::binary_gait_record size mismatch vs pre-release PDB");
}
