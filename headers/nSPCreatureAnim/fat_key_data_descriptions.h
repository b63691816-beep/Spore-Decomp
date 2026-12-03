#pragma once
#include "nSPCreatureAnim/latest_version/key_data_description.h"
// Generated from App1.pdb TPI stream - type_index=0x586b6, size=0x124
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace latest_version {
        class key_data_description;
    }
}

namespace nSPCreatureAnim {
    class fat_key_data_descriptions
    {
    public:
        unsigned long NumDescriptions;  // 0x0
        nSPCreatureAnim::latest_version::key_data_description Descriptions[9];  // 0x4  (was [288] in PDB dump: dim was bytes, sizeof(nSPCreatureAnim::latest_version::key_data_description)=32)
    };

    static_assert(sizeof(fat_key_data_descriptions) == 0x124, "nSPCreatureAnim::fat_key_data_descriptions size mismatch vs pre-release PDB");
}
