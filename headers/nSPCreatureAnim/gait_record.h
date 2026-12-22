#pragma once
#include "nSPCreatureAnim/gait_record_static_data.h"
#include "nSPCreatureAnim/gait_record_instance_data.h"
#include "nSPCreatureAnim/group_gait.h"
namespace checkerlib { class vector_2; }
namespace nSPCreatureAnim { class creature_instance_data; }
namespace nSPCreatureAnim { class dynamics_phasegroup; }
// Generated from App1.pdb TPI stream - type_index=0x15185, size=0x2a40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class gait_record_instance_data;
}
namespace nSPCreatureAnim {
    class gait_record_static_data;
}
namespace nSPCreatureAnim {
    class group_gait;
}

namespace nSPCreatureAnim {
    class gait_record
    {
    public:
        gait_record(const nSPCreatureAnim::gait_record *);
        gait_record();
        void Clear(int, int);
        float LimitWalkVel(checkerlib::vector_2 *);
        void SetGaitArrays(float, bool8, bool8, int, int);
        void SetGaitForSpeed(float, int, bool8, unsigned long);
        void ComputeGaitFromVelocity(checkerlib::vector_2 *, float, bool8, bool8, int, int);
        float CalcGaitStepLength();
        bool8 IntegrateRecord(nSPCreatureAnim::gait_record_static_data *, nSPCreatureAnim::dynamics_phasegroup *, int);
        bool8 LoadGaitFile(const char *, nSPCreatureAnim::dynamics_phasegroup *, int);
        void SetDefaults(nSPCreatureAnim::creature_instance_data *, nSPCreatureAnim::dynamics_phasegroup *, int);
        int mNumGroups;  // 0x0
        int mNumStyles[6];  // 0x4  (was [24] in PDB dump: dim was bytes, sizeof(int)=4)
        nSPCreatureAnim::gait_record_static_data mGaitStaticData[24];  // 0x1c  (was [1200][7200] in PDB dump: 2nd dim was bytes; real size 0x1c20)
        float mStyleWeight[24];  // 0x1c3c  (was [16][96] in PDB dump: 2nd dim was bytes; real size 0x60)
        float mPrevStyleWeight[24];  // 0x1c9c  (was [16][96] in PDB dump: 2nd dim was bytes; real size 0x60)
        int mStyleTransitionFrames;  // 0x1cfc
        nSPCreatureAnim::gait_record_instance_data mGaitData[24];  // 0x1d00  (was [544][3264] in PDB dump: 2nd dim was bytes; real size 0xcc0)
        nSPCreatureAnim::group_gait mInterpolationTarget;  // 0x29c0
        ~gait_record();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(gait_record) == 0x2a40, "nSPCreatureAnim::gait_record size mismatch vs pre-release PDB");
}
