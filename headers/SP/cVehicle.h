#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/eModelType.h"
#include "SP/eVehicleActionOnTarget.h"
#include "SP/eVehicleLocomotion.h"
#include "SP/eVehiclePurpose.h"
#include "SP/eVehicleStance.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/AStarInternal/AStarSearchRecord.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cAStarClient; }
class cSPUIRolloverCivCityVehicle;
namespace SP { class cCity; }
namespace SP { class cCombatant; }
namespace SP { class cCommodityNode; }
namespace SP { class cGameData; }
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceToolData; }
namespace SP { class cSpatialObject; }
namespace SP { class cVehicleGroupOrder; }
namespace SP { class tNavigationGoal; }
namespace SP { class tVehicleOrders; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cCombatant__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cInteraction_const___eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__tWeaponInfo_eastl__sp_vector_allocator_; }
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cInteractionAgent.h"
#include "SP/cInteractionTarget.h"
#include "SP/cLocomotiveObject.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "EA/AutoRefCount_SP__cSPSpaceToolData_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "EA/AutoRefCount_SP__cVehicleGroupOrder_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCombatant__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cInteraction_const___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__tVehicleOrders_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__tWeaponInfo_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x2faff, size=0x740
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace AStarInternal {
        class AStarSearchRecord;
    }
}
namespace SP {
    class cBehaviorTreeData;
}
namespace SP {
    class cCivData;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cVehicleData;
}
class cSPColorRGB;
class cSPVector3;

    #include "eastl/deque_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_.h"
#include "SP/cVehicle_eVehicleEvent.h"
namespace SP {
class cVehicle : public SP::cGameData, public SP::cLocomotiveObject, public SP::cCombatant, public SP::cInteractionAgent, public SP::cInteractionTarget
    {
    public:
        typedef SP::cVehicle_eVehicleEvent eVehicleEvent;
        enum eVehicleCargo {
            kNone = 0,
            kExports = 1,
            kImports = 2,
            kGift = 3,
            kCultureGoods = 4,
        };
        enum eMoveRequest {
            kMrNormal = 0,
            kMrNearestPoint = 1,
            kMrConsolationPath = 2,
            kMrNone = 3,
        };
        cVehicle(const SP::cVehicle *);
        cVehicle();
        virtual ~cVehicle();
        virtual void Shutdown();
        static SP::cDataSerializerGeneric smDataSerializerList0[0];  // static const/member (value not captured)
        virtual void SetPosition(const cSPVector3 *);
        virtual void SetDesiredSpeed(float, bool8);
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual SP::cGameData * AsGameData();
        virtual unsigned int GetOwner();
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        virtual SP::cSPSpaceToolData * GetActiveWeapon();
        virtual cSPVector3 GetWeaponPosition();
        virtual void NotifyAttack(SP::cCombatant *);
        int StopAllWeapons();
        void CycleWeapons();
        void CycleWeaponsPeriodically(unsigned int);
        void UpdateGraphics();
        float GetPowerStat();
        float GetDefenseStat();
        float GetSpeedStat();
        float GetDamageMultiplier();
        float GetBaseSpeed();
        virtual void MoveToPointAtStandardSpeedPathPlan(const cSPVector3 *, float);
        virtual bool8 MoveWithinRangeAtStandardSpeedPathPlan(const cSPVector3 *, float, float);
        virtual float GetMass();
        virtual void OnPathCompleted(bool8);
        int GetMovePriority();
        void SetMovePriority(int);
        void SetTurnSpeedFloor(float);
        float GetTurnSpeedFloor();
        void ChangePath(const cSPVector3 *, float, float);
        virtual void SetIsSelected(bool8);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        static void CreateCaptureVehicle(SP::cVehicle *, SP::eVehiclePurpose, unsigned int);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::InterfaceId GetIID();
        virtual const eastl::vector_SP__cInteraction_const___eastl__sp_vector_allocator_ * GetInteractionVector();
        virtual bool8 LoadModel(SP::cIModelWorld *);
        virtual bool8 CheckAndReplaceData();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        virtual bool8 GetIsPlayerOwned();
        virtual void UpdateNeighborCache();
        virtual void SetGoal(const SP::tNavigationGoal *);
        SP::cCity * GetNearestCity();
        virtual bool8 WeaponReadyFor(SP::cCombatant *);
        virtual void FireAtTarget(SP::cCombatant *);
        SP::eVehicleLocomotion GetLocomotionType();
        void SetLocomotionType(SP::eVehicleLocomotion);
        static SP::eVehicleLocomotion GetLocomotionFromModelType(SP::eModelType);
        SP::eVehiclePurpose GetPurpose();
        void SetPurpose(SP::eVehiclePurpose);
        void Init(SP::eVehicleLocomotion, SP::eVehiclePurpose, EA::ResourceMan::Key);
        void InitLocomotionByPurpose();
        float GetUnitsOfCargo();
        void SetUnitsOfCargo(float);
        void SetTypeOfCargo(SP::cVehicle::eVehicleCargo);
        SP::cVehicle::eVehicleCargo GetTypeOfCargo();
        static unsigned int GetVehicleResourceTag();
        static unsigned int GetVehicleResourceTag(unsigned int, unsigned int);
        void UpdateHints();
        SP::cVehicle::eVehicleEvent PopEvent();
        void SignalEvent(SP::cVehicle::eVehicleEvent);
        void UpdateEventStates();
        bool8 IsConfused();
        void StartAngryCrowdAttack();
        void ContinueAngryCrowdAttack(bool8);
        void EndAngryCrowdAttack();
        const cSPColorRGB GetColor();
        void UpdateCursorAttachment(cSPUIRolloverCivCityVehicle *);
        void DisbandUnit();
        static void DebugChangeWeapons(unsigned int);
        cSPColorRGB mDebugColor;  // 0x524
        bool8 mUsingDebugColor;  // 0x530
        void RetryAndDisplayLastPath();
        SP::AStarInternal::AStarSearchRecord mPathRecord;  // 0x534
        void SetOrders(SP::cGameData *, SP::eVehicleActionOnTarget);
        void MoveOrder(cSPVector3);
        const SP::tVehicleOrders * GetFrontOrder();
        void PopFrontOrder();
        void ModifyOrderTarget(SP::cGameData *);
        SP::eVehicleStance GetStance();
        void SetStance(SP::eVehicleStance);
        void SetBTEndInfo(char *);
        char * GetBTEndInfo();
        static bool8 CreateValidVehiclePath(eastl::vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ *, SP::eVehicleLocomotion, cSPVector3, cSPVector3, float, float);
        static void QueueValidVehiclePath(SP::cAStarClient *, eastl::vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ *, SP::eVehicleLocomotion, cSPVector3, cSPVector3, float, float);
        static void NotifyInvalidArea(cSPVector3, float);
        void SetChaseTarget(SP::cSpatialObject *);
        SP::cSpatialObject * GetChaseTarget();
        SP::cVehicleGroupOrder * GetGroupOrder();
        void SetGroupOrder(SP::cVehicleGroupOrder *);
        void SetIdlePosition(const cSPVector3 *);
        const cSPVector3 * GetIdlePosition();
        bool8 IsAcceptableSpot(cSPVector3);
        void SetPositionCriteria(cSPVector3, float, float);
        void GetPositionCriteria(cSPVector3 *, float *, float *);
        cSPVector3 GetFinalTargetPosition();
        SP::cGonzagoTimer * GetParkingTimer();
        float GetCruisingAltitude();
        bool8 MovingToConsolationPoint();
        bool8 CanOccupyTerrain(SP::eVehicleLocomotion, const cSPVector3 *);
        bool8 CanOccupyTerrain(const cSPVector3 *);
        bool8 CanReachPoint(const cSPVector3 *);
        bool8 CanReachCity(SP::cCity *);
        bool8 CanReachMineral(SP::cCommodityNode *);
        bool8 CanLocalRoute(const cSPVector3 *, const cSPVector3 *);
        void PopToNearestValidSpot();
        bool8 IsUnderAttack();
        bool8 IsDead();
        const eastl::vector_EA__AutoRefCount_SP__cCombatant__eastl__sp_vector_allocator_ * GetHostiles();
        void UpdateHostiles();
        void UpdatePosseState();
        void SetIsSelectedWithoutNotification(bool8);
        unsigned int GetUIState();
        void SetUIState(unsigned int);
        SP::cBehaviorTreeData * mpBehaviorTreeData;  // 0x540
        void SetLowLODCiv(SP::cCivData *);
        void SetLowLODRep(SP::cVehicleData *);
        SP::cCivData * GetLowLODCiv();
        SP::cVehicleData * GetLowLODRep();
        const wchar_t * GetName();
        unsigned int GetModelSoundId();
        float GetModelSoundScale();
        bool8 GetHasBeenAbandoned();
        void SetHasBeenAbandoned(bool8);
        eastl::vector_SP__tWeaponInfo_eastl__sp_vector_allocator_ * GetWeaponInfo();
        void SetJustEyeCandy(bool8);
        void SetDrone(bool8);
        bool8 IsDrone();
        void SetGroupId(int);
        void SetNextGroupId(int);
        void PopGroupId();
        bool8 mbWaitingToMove;  // 0x544
        void NotifyBlockingGoal();
        unsigned int mLocomotionHint;  // 0x548
        bool8 AnimateWhenStopped();
        void UpdateModelLoadStatus();
        void SetGoodyTarget(const cSPVector3 *);
        const cSPVector3 * GetGoodyTarget();
    private:
        bool8 NeedsPathPlan(const cSPVector3 *);
        cSPVector3 FindNearestReachablePoint(const cSPVector3 *, float);
        void ReadWeaponsFromPropList();
        void PlaySelectionVox();
        static void InitializeInteractions();
        void UpdateCombatStatus();
        void ForceOrdersUpdate();
        void DestroyVehicle(bool8, unsigned int);
        void CreateDefaultTool();
        void MoveWithinRangeInternal(const cSPVector3 *, float, float, bool8);
        unsigned int mLocomotion;  // 0x54c
        unsigned int mPurpose;  // 0x550
        unsigned int mStance;  // 0x554
        unsigned int mCargoType;  // 0x558
        eastl::deque_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_ mEvents;  // 0x55c
        float mCargoUnits;  // 0x588
        EA::AutoRefCount_SP__cCity_ mpNearestCity;  // 0x58c
        EA::AutoRefCount_SP__cSPSpaceToolData_ mpWeapon;  // 0x590
        EA::AutoRefCount_SP__cSPSpaceToolData_ mpAuxWeapon;  // 0x594
        eastl::vector_SP__tVehicleOrders_eastl__sp_vector_allocator_ mOrders;  // 0x598
        EA::AutoRefCount_SP__cSpatialObject_ mpChaseTarget;  // 0x5a8
        cSPVector3 mIdlePosition;  // 0x5ac
        eastl::vector_EA__AutoRefCount_SP__cCombatant__eastl__sp_vector_allocator_ mHostileUnits;  // 0x5b8
        SP::cGonzagoTimer mParkingTimer;  // 0x5c8
        EA::AutoRefCount_SP__cVehicleGroupOrder_ mpGroupOrder;  // 0x5e8
        int mMovePriority;  // 0x5ec
        bool8 mbNextMoveImmediate;  // 0x5f0
        bool8 mbUnderAttack;  // 0x5f1
        bool8 mbDead;  // 0x5f2
        bool8 mbDrone;  // 0x5f3
        bool8 mbHasBeenAbandoned;  // 0x5f4
        bool8 mbIsVehicleBeingDisbanded;  // 0x5f5
        bool8 mbIsUnderCulturalAttack;  // 0x5f6
        SP::cGonzagoTimer mCulturalAttackTimer;  // 0x5f8
        SP::cGonzagoTimer mCulturalAngryCrowdTimer;  // 0x618
        unsigned int mUIState;  // 0x638
        cSPVector3 mAcceptableCenter;  // 0x63c
        float mAcceptableMinDist;  // 0x648
        float mAcceptableMaxDist;  // 0x64c
        float mPowerStat;  // 0x650
        float mDefenseStat;  // 0x654
        float mSpeedStat;  // 0x658
        float mDamageMultiplier;  // 0x65c
        float mRangeMultiplier;  // 0x660
        float mBaseSpeed;  // 0x664
        eastl::vector_SP__tWeaponInfo_eastl__sp_vector_allocator_ mWeapons;  // 0x668
        int mActiveWeaponIndex;  // 0x678
        unsigned int mDefaultWeaponCycleTimeMS;  // 0x67c
        int mTimeToCycleWeaponMS;  // 0x680
        unsigned int mTimeSinceLastWeaponFireMS;  // 0x684
        SP::cGonzagoTimer mCombatStatusTimer;  // 0x688
        SP::cGonzagoTimer mCombatVoxTimer;  // 0x6a8
        eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x6c8
        SP::cCivData * mpLowLODCiv;  // 0x6d8
        SP::cVehicleData * mpLowLODRep;  // 0x6dc
        eastl::basic_string_char_eastl__allocator_ mBTEndInfo;  // 0x6e0
        bool8 mbModelFullyLoaded;  // 0x6f0
        int mGroupMoveId;  // 0x6f4
        int mNextGroupMoveId;  // 0x6f8
        float mTurnSpeedFloor;  // 0x6fc
        SP::cVehicle::eMoveRequest mCurrentMoveRequest;  // 0x700
        cSPVector3 mLastMoveRequestCenter;  // 0x704
        cSPVector3 mNearPointStart;  // 0x710
        cSPVector3 mNearPointEnd;  // 0x71c
        cSPVector3 mGoodyTarget;  // 0x728
        unsigned int mModelSoundId;  // 0x734
        float mModelSoundScale;  // 0x738
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cVehicle) == 0x740, "SP::cVehicle size mismatch vs pre-release PDB");
}
