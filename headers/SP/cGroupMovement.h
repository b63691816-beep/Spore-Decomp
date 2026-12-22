#pragma once
#include "eastl/integral_constant_bool_0_.h"
#include "SP/cGroupMovement_cEntityInfo.h"
#include "eastl/integral_constant_bool_1_.h"
#include "SP/cActionCircle.h"
namespace SP { class cLocomotiveObject; }
#include "EA/AutoRefCount_SP__cLocomotiveObject_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/equal_to_SP__cLocomotiveObject___.h"
#include "eastl/hash_SP__cLocomotiveObject___.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x20cbf, size=0x214
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cActionCircle;
}
class cSPVector3;

    #include "eastl/fixed_hash_map_SP__cLocomotiveObject___SP__cGroupMovement__cEntityInfo_8_9_1_eastl__hash_S_374edf68.h"
namespace SP {
class cGroupMovement
    {
    public:
        typedef SP::cGroupMovement_cEntityInfo cEntityInfo;
        enum __unnamed {
            kObstructionState_None = 0,
            kObstructionState_RecalculateSlot = 1,
            kObstructionState_Obstructed = 2,
        };
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cLocomotiveObject_,8> mEntities;  // 0x0
        eastl::fixed_hash_map_SP__cLocomotiveObject___SP__cGroupMovement__cEntityInfo_8_9_1_eastl__hash_SP__cLocomotiveObject____eastl__equal_to_SP__cLocomotiveObject____0_ mInfoMap;  // 0x34
        EA::AutoRefCount_SP__cLocomotiveObject_ mpLeader;  // 0x16c
        EA::AutoRefCount_SP__cLocomotiveObject_ mpLastLeader;  // 0x170
        EA::AutoRefCount_SP__cSpatialObject_ mpObject;  // 0x174
        cSPVector3 mDestination;  // 0x178
        float mEntityRadius;  // 0x184
        float mStopDistance;  // 0x188
        float mAcceptableStopDistance;  // 0x18c
        float mGoalDifferenceTolerance;  // 0x190
        float mTimer;  // 0x194
        float mTimerInterval;  // 0x198
        float mLookAheadTime;  // 0x19c
        float mAppropriateGroupStopRadius;  // 0x1a0
        float mAverageDistToSlot2;  // 0x1a4
        unsigned int mEncountedObstructionState;  // 0x1a8
        bool8 mbSizeChanged;  // 0x1ac
        bool8 mbDestinationChanged;  // 0x1ad
        bool8 mbFinalPosition;  // 0x1ae
        bool8 mbHasSprint;  // 0x1af
        SP::cActionCircle mActionCircle;  // 0x1b0
        void (__near_c *mpSlotValidationFunc)(SP::cGroupMovement *, SP::cActionCircle *, bool8);  // 0x20c
        bool8 mbGroupOwner;  // 0x210
        cGroupMovement(const SP::cGroupMovement *);
        cGroupMovement();
        ~cGroupMovement();
        SP::cLocomotiveObject * PickLeader();
        void AddEntity(SP::cLocomotiveObject *);
        void RemoveEntity(SP::cLocomotiveObject *);
        bool8 IsInGroup(SP::cLocomotiveObject *);
        void UpdateDoneTime(SP::cLocomotiveObject *, float);
        float GetDoneTime(SP::cLocomotiveObject *);
        SP::cGroupMovement::cEntityInfo * GetInfo(SP::cLocomotiveObject *);
        void UpdateGoals(float);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cGroupMovement) == 0x214, "SP::cGroupMovement size mismatch vs pre-release PDB");
}
