#pragma once
#include "SP/cActionCircle.h"
#include "SP/cMovingFormation_cEntityInfo.h"
#include "eastl/hash_map_SP__cLocomotiveObject___SP__cMovingFormation__cEntityInfo_eastl__hash_SP__cLocomo_8a592ef3.h"
namespace SP { class cLocomotiveObject; }
#include "EA/AutoRefCount_SP__cLocomotiveObject_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/equal_to_SP__cLocomotiveObject___.h"
#include "eastl/hash_SP__cLocomotiveObject___.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x7462, size=0x164
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cActionCircle;
}
class cSPVector3;

namespace SP {
class cMovingFormation
    {
    public:
        typedef SP::cMovingFormation_cEntityInfo cEntityInfo;
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cLocomotiveObject_,8> mEntities;  // 0x0
        eastl::hash_map_SP__cLocomotiveObject___SP__cMovingFormation__cEntityInfo_eastl__hash_SP__cLocomotiveObject____eastl__equal_to_SP__cLocomotiveObject____eastl__allocator_0_ mInfoMap;  // 0x34
        EA::AutoRefCount_SP__cLocomotiveObject_ mpLeader;  // 0x54
        EA::AutoRefCount_SP__cLocomotiveObject_ mpLastLeader;  // 0x58
        EA::AutoRefCount_SP__cSpatialObject_ mpObject;  // 0x5c
        cSPVector3 mDestination;  // 0x60
        cSPVector3 mCachedObjectPosition;  // 0x6c
        float mMinDistance;  // 0x78
        float mMaxDistance;  // 0x7c
        float mEntityRadius;  // 0x80
        float mStopDistance;  // 0x84
        float mAcceptableStopDistance;  // 0x88
        float mTimer;  // 0x8c
        float mTimerInterval;  // 0x90
        bool8 mbWaitingForPath;  // 0x94
        float mAppropriateGroupStopRadius;  // 0x98
        SP::cActionCircle mActionCircle;  // 0x9c
        SP::cActionCircle mFinalActionCircle;  // 0xf8
        void (__near_c *mpSlotValidationFunc)(SP::cMovingFormation *, SP::cActionCircle *, bool8);  // 0x154
        void (__near_c *mpLeaderSelectFunc)(SP::cMovingFormation *);  // 0x158
        void (__near_c *mpMoveCommandFunc)(SP::cLocomotiveObject *, const cSPVector3 *, float, float, float);  // 0x15c
        unsigned int mFormationId;  // 0x160
        cMovingFormation(const SP::cMovingFormation *);
        cMovingFormation();
        ~cMovingFormation();
        SP::cLocomotiveObject * PickLeader();
        void AddEntity(SP::cLocomotiveObject *);
        void RemoveEntity(SP::cLocomotiveObject *);
        bool8 IsInGroup(SP::cLocomotiveObject *);
        void UpdateDoneTime(SP::cLocomotiveObject *, float);
        float GetDoneTime(SP::cLocomotiveObject *);
        SP::cMovingFormation::cEntityInfo * GetInfo(SP::cLocomotiveObject *);
        void UpdateGoals(float);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cMovingFormation) == 0x164, "SP::cMovingFormation size mismatch vs pre-release PDB");
}
