#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/tNavigationGoal.h"
namespace SP { class cILocomotion; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class tForceData; }
namespace SP { class tNavigationWaypoint; }
namespace SP { class tPhysicsData; }
namespace SP { class tSteeringData; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cAStarClient.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cILocomotion_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__tForceData_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xd09a, size=0x3e0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tNavigationGoal;
}
class cSPVector3;

namespace SP {
    class cLocomotiveObject : public SP::cSpatialObject, public SP::cAStarClient
    {
    public:
        enum ePlanetCorrection {
            kSnapToGroundUpright = 0,
            kSnapToGroundPitched = 1,
            kWarpFlightPath = 2,
            kGroundCollisionCorrection = 3,
            kNoCorrection = 4,
            kNoCorrectionOrGravity = 5,
            kSnapToWater = 6,
            kSnapToGroundTranslateOnly = 7,
            kSnapToGroundMultiSample = 8,
        };
        enum eMoveStatusFlags {
            kStuck = 1,
            kObjectBlockingGoal = 2,
            kWaitingForPath = 4,
            kLastPathFailed = 8,
            kGoalZoneInvalid = 16,
        };
        cLocomotiveObject(const SP::cLocomotiveObject *);
        cLocomotiveObject();
        virtual ~cLocomotiveObject();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual void OnPathCompleted(bool8);
        virtual void SetDesiredSpeed(float, bool8);
        virtual float GetDesiredSpeed();
        virtual float GetStandardSpeed();
        float GetTurnRate();
        void SetTurnRate(float);
        virtual float GetAcceleration();
        virtual float GetDeceleration();
        const cSPVector3 * GetVelocity();
        const cSPVector3 * GetAngularVelocity();
        float GetAngleVelocity();
        virtual float GetMass();
        void AddSteeringFunction(void (__near_c *)(SP::tSteeringData *));
        void RemoveSteeringFunction(void (__near_c *)(SP::tSteeringData *));
        void RemoveAllSteeringFunctions();
        cSPVector3 ExecuteSteeringFunctions();
        bool8 HasSteeringFunction(void (__near_c *)(SP::tSteeringData *));
        void TakeAndUseLocomotionObject(SP::cILocomotion *);
        void ExecuteLocomotion(unsigned int);
        void AddForce(const SP::tForceData *);
        void AddImpulse(const cSPVector3 *);
        void ApplyExternalForces(SP::tPhysicsData *);
        unsigned int GetMoveStatusFlags();
        void SetMoveStatusFlags(unsigned int);
        virtual void SetGoal(const SP::tNavigationGoal *);
        SP::tNavigationGoal * GetGoal();
        const SP::tNavigationGoal * GetGoal() const;
        bool8 IsNearGoal();
        bool8 IsNearGoal(float);
        bool8 IsWithinStoppingDistance(float, float);
        const SP::tNavigationWaypoint * GetFinalWaypoint();
        virtual void MoveToPointAtStandardSpeed(const cSPVector3 *, float, float, bool8);
        virtual void MoveToPointAtStandardSpeedPathPlan(const cSPVector3 *, float);
        virtual bool8 MoveWithinRangeAtStandardSpeedPathPlan(const cSPVector3 *, float, float);
        virtual void ClearGoalAndStop();
        float SquareDistanceToDest();
        void UpdateSteeringForMovementStyle();
        float GetGoalForce();
        const cSPVector3 * GetGoalDestination();
        SP::cLocomotiveObject::ePlanetCorrection GetPlanetCorrection();
        void SetPlanetCorrection(SP::cLocomotiveObject::ePlanetCorrection);
        float DistanceToDest();
        virtual void UpdateNeighborCache();
        const spstl::sp_fixed_vector<EA::AutoRefCount_SP__cSpatialObject_,128> * GetNeighbors();
        virtual void ClearNeighborCache();
        float GetNeighborCheckRadius();
        virtual bool8 GetCanMove();
        bool8 HasLocomotion();
        void SetSelfPowered(bool8);
        bool8 GetSelfPowered();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcLocomotiveObject_ReadWrite[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        void SetVelocity(const cSPVector3 *);
        void SetAngularVelocity(const cSPVector3 *);
        void SetAngleVelocity(float);
        eastl::vector_SP__tForceData_eastl__sp_vector_allocator_ mExternalForces;  // 0x8c
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mImpulses;  // 0x9c
        float mFlockSeparationVariance;  // 0xac
        float mFlockSpeedVariance;  // 0xb0
        cSPVector3 mCachedFlockGoal;  // 0xb4
        bool8 mbUseFlockGoal;  // 0xc0
        float mInTransitTime;  // 0xc4
        unsigned int mFormationId;  // 0xc8
        cSPVector3 mPrStart;  // 0xcc
        cSPVector3 mPrEnd;  // 0xd8
        float mPrMin;  // 0xe4
        float mPrMax;  // 0xe8
        virtual void Shutdown();
    protected:
        cSPVector3 EvaluateForces(SP::tSteeringData *);
        cSPVector3 mVelocity;  // 0xec
        cSPVector3 mAngularVelocity;  // 0xf8
        float mDesiredSpeed;  // 0x104
        float mStandardSpeed;  // 0x108
        float mTurnRate;  // 0x10c
        float mAngleVelocity;  // 0x110
        SP::cLocomotiveObject::ePlanetCorrection mPlanetCorrection;  // 0x114
        SP::tNavigationGoal mGoal;  // 0x118
        bool8 mbSelfPowered;  // 0x188
        float mNeighborCheckRadius;  // 0x18c
        unsigned int mMoveStatusFlags;  // 0x190
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cSpatialObject_,128> mNeighbors;  // 0x194
        spstl::sp_fixed_vector<void (__cdecl*)(SP::tSteeringData &),4> mSteeringFunctions;  // 0x3a8
        eastl::vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ mPathInQueue;  // 0x3cc
        EA::AutoRefCount_SP__cILocomotion_ mpLocomotion;  // 0x3dc
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLocomotiveObject) == 0x3e0, "SP::cLocomotiveObject size mismatch vs pre-release PDB");
}
