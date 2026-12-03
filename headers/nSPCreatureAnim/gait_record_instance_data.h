#pragma once
#include "nSPCreatureAnim/group_gait.h"
#include "nSPCreatureAnim/step_length.h"
// Generated from App1.pdb TPI stream - type_index=0x14f94, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class group_gait;
}
namespace nSPCreatureAnim {
    class step_length;
}

namespace nSPCreatureAnim {
    class gait_record_instance_data
    {
    public:
        gait_record_instance_data(const nSPCreatureAnim::gait_record_instance_data *);
        gait_record_instance_data();
        ~gait_record_instance_data();
        void Clear();
        void CopyNonModified(const nSPCreatureAnim::gait_record_instance_data *);
        nSPCreatureAnim::step_length mStepLength;  // 0x0
        nSPCreatureAnim::group_gait mGroupGait;  // 0x8
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(gait_record_instance_data) == 0x88, "nSPCreatureAnim::gait_record_instance_data size mismatch vs pre-release PDB");
}
