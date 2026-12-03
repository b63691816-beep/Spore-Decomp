#pragma once
#include "cSPQuaternion.h"
#include "SP/eUniverseContext.h"
#include "SP/eUFOCollisionType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cGonzagoTimer.h"
#include "SP/eUFOType.h"
#include "SP/eWarpMode.h"
namespace SP { class cCombatant; }
namespace SP { class cEmpire; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace SP { class cSPSpaceToolData; }
namespace SP { class cSpatialObject; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cInteractionTarget.h"
#include "SP/cLocomotiveObject.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_SP__cHitSphere_.h"
#include "EA/AutoRefCount_SP__cPlanet_.h"
#include "EA/AutoRefCount_SP__cSPGameDataUFO_.h"
#include "EA/AutoRefCount_SP__cSPSpaceToolData_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/bitset_6_.h"
#include "eastl/list_eastl__pair_enum_SP__eUFOCollisionType_cSPVector3__eastl__allocator_.h"
#include "eastl/pair_enum_SP__eUFOCollisionType_cSPVector3_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x23193, size=0x6c8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cBehaviorTreeData;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cStarRecord;
}
namespace SP {
    enum eUFOType;
}
namespace SP {
    enum eWarpMode;
}
class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cSPGameDataUFO : public SP::cGameData, public SP::cLocomotiveObject, public SP::cCombatant, public SP::cInteractionTarget
    {
    public:
        enum eFlags {
            kFlagPause = 0,
            kFlagCloaked = 1,
            kFlagStartAOERepair = 2,
            kFlagStartRallyCall = 3,
            kFlagStartEarnedBadge = 4,
            kFlagStartEarnedMasterBadge = 5,
            kNumFlags = 6,
        };
        enum __unnamed {
            ROTATE_NONE = 0,
            ROTATE_LEFT = 1,
            ROTATE_RIGHT = 2,
        };
        cSPGameDataUFO(const SP::cSPGameDataUFO *);
        cSPGameDataUFO();
        virtual ~cSPGameDataUFO();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 GetIsPlayerOwned();
        virtual EA::COM::InterfaceId GetIID();
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        virtual bool8 CheckAndReplaceData();
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual SP::cGameData * AsGameData();
        virtual unsigned int GetOwner();
        virtual SP::cSPSpaceToolData * GetActiveWeapon();
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        virtual void FireAtTarget(SP::cCombatant *);
        virtual void NotifyAttack(SP::cCombatant *);
        virtual void ClearLastAttacker();
        virtual void SetPosition(const cSPVector3 *);
        virtual bool8 GetCanMove();
        virtual float GetRadius();
        virtual cSPVector3 GetWeaponPosition();
        static SP::cDataSerializerGeneric smDataSerializerListUFO_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 PostDataLoad(unsigned int);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        void Init(SP::eUFOType, SP::cEmpire *);
        void OnContextChange(SP::eUniverseContext);
        virtual void Shutdown();
        SP::eUFOType GetUFOType();
        void SetUFOType(SP::eUFOType);
        const cSPVector3 * GetUFOPosition();
        void SetUFOPosition(const cSPVector3 *);
        const cSPVector3 * GetOffset();
        void SetOffset(const cSPVector3 *);
        const cSPQuaternion * GetUFOOrientation();
        void SetUFOOrientation(const cSPQuaternion *);
        float GetMaxSpeed();
        float GetAcceleration();
        const cSPVector3 * GetUFOVelocity();
        void SetPlanetaryDestination(const cSPVector3 *);
        void SetPlanetaryPosition(const cSPVector3 *, const cSPQuaternion *);
        void SetDestination(SP::cStarRecord *);
        void SetDestination(SP::cPlanet *);
        void SetDestination(const cSPVector3 *);
        const cSPVector3 * GetDestination();
        SP::cPlanet * GetDestinationPlanet();
        SP::cPlanet * GetPreviousPlanet();
        SP::cStarRecord * GetDestinationStarRecord();
        void PopToDestination();
        float GetTightRadius();
        bool8 CanWarp();
        SP::eWarpMode GetWarpMode();
        virtual float GetScale();
        void SetPlanetDestinationZoom(float);
        float GetPlanetDestinationZoom();
        bool8 CollisionsNeedProcessing();
        SP::eUFOCollisionType GetNextCollision(cSPVector3 *);
        void OnCollision(SP::eUFOCollisionType, const cSPVector3 *);
        void ToggleVisibility(bool8);
        void SetVisibilityUpdated();
        bool8 NeedsVisibilityUpdate();
        bool8 GetDesiredVisibility();
        void SetDesiredModel(const EA::ResourceMan::Key *, bool8);
        void SetModelUpdated();
        bool8 NeedsModelUpdate();
        void GetDesiredModel(EA::ResourceMan::Key *, bool8 *);
        EA::ResourceMan::Key * GetDesiredModelKey();
        bool8 CanEnterPlanetContext();
        unsigned int GetExitSequenceElapsedTime();
        void StartExitSequence();
        bool8 IsEscapeSequenceRunning();
        void StartPlayerDeathSequence();
        void UpdatePlayerDeathSequence();
        bool8 IsPlayerDeathSequenceRunning();
        void DeactivateBehaviorTree();
        void SetupAI();
        bool8 TickUFOBehaviorTree(float, double);
        void SetActiveWeapon(const EA::ResourceMan::Key *);
        float GetUFOEnergy();
        float GetMaxUFOEnergy();
        float IncrementEnergy(float);
        float mCurrentBankAmount;  // 0x4bc
        float mCurrentNoseTilt;  // 0x4c0
        cSPVector3 mLastTangentialVelocity;  // 0x4c4
        float mKeyboardRotationSpeed;  // 0x4d0
        unsigned int mDesiredRotations;  // 0x4d4
        bool8 mForceTranslateCamera;  // 0x4d8
        cSPVector3 mOffsetDueToDamage;  // 0x4dc
        cSPVector3 mDamageVelocity;  // 0x4e8
        bool8 mAtDestination;  // 0x4f4
        bool8 mRotateTowardsDestination;  // 0x4f5
        SP::cGonzagoTimer mMovementTimer;  // 0x4f8
        SP::cGonzagoTimer mHoverTimer;  // 0x518
        SP::cGonzagoTimer mCollisionTimer;  // 0x538
        cSPVector3 mOrbitVector;  // 0x558
        bool8 mInOrbit;  // 0x564
        bool8 mHittingTheBrakes;  // 0x565
        bool8 mBackingUp;  // 0x566
        EA::AutoRefCount_SP__cSPGameDataUFO_ mNPCFollowUFO;  // 0x568
        int SetDefenseBehaviorTarget(SP::cGameData *);
        SP::cGameData * GetDefenseBehaviorTarget();
        void ClearDefenseBehaviorTarget();
        int SetAttackBehaviorTarget(SP::cGameData *);
        SP::cGameData * GetAttackBehaviorTarget();
        void ClearAttackBehaviorTarget();
        bool8 mIgnoreAvoidance;  // 0x56c
        bool8 mIgnoreLocomotion;  // 0x56d
        cSPVector3 mNPCFollowOffset;  // 0x570
        cSPVector3 mNPCOrbitOffset;  // 0x57c
        float mNPCZoomOffset;  // 0x588
        int mNPCFlockIndex;  // 0x58c
        float mSpeedMultiplier;  // 0x590
        float mAccelerationMultiplier;  // 0x594
        cSPVector3 mStartEndPoint;  // 0x598
        bool8 TestFlag(SP::cSPGameDataUFO::eFlags);
        void SetFlag(SP::cSPGameDataUFO::eFlags, bool8);
        void SetName(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        const wchar_t * GetName();
        SP::cBehaviorTreeData * mpBehaviorTreeData;  // 0x5a4
        void NPCHomeStarRecord(SP::cStarRecord *);
        SP::cStarRecord * NPCHomeStarRecord();
        SP::cGonzagoTimer mShieldTimer;  // 0x5a8
        SP::cGonzagoTimer mCloakTimer;  // 0x5c8
        EA::AutoRefCount_SP__cSPGameDataUFO_ mLastAttackerUFO;  // 0x5e8
        void ForceNPCLevel(int);
    protected:
        void InitNPC(SP::cEmpire *, int);
    private:
        SP::eUFOType mUFOType;  // 0x5ec
        cSPVector3 mNextPosition;  // 0x5f0
        cSPVector3 mNextVelocity;  // 0x5fc
        cSPQuaternion mNextOrientation;  // 0x608
        cSPVector3 mOffsetFromPosition;  // 0x618
        cSPVector3 mDestination;  // 0x624
        EA::AutoRefCount_SP__cPlanet_ mDestinationPlanet;  // 0x630
        EA::AutoRefCount_SP__cPlanet_ mPreviousPlanet;  // 0x634
        SP::cStarRecord * mDestinationStarRecord;  // 0x638
        float mZoomAltitude;  // 0x63c
        SP::eWarpMode mWarpMode;  // 0x640
        eastl::list_eastl__pair_enum_SP__eUFOCollisionType_cSPVector3__eastl__allocator_ mPendingCollisions;  // 0x644
        bool8 mDesiredVisible;  // 0x650
        bool8 mVisibilityNeedsUpdate;  // 0x651
        EA::ResourceMan::Key mDesiredModelKey;  // 0x654
        bool8 mNeedsBaking;  // 0x660
        bool8 mModelNeedsUpdate;  // 0x661
        EA::AutoRefCount_SP__cSPSpaceToolData_ mNPCWeapon;  // 0x664
        EA::AutoRefCount_SP__cSPSpaceToolData_ mNPCGroundWeapon;  // 0x668
        EA::AutoRefCount_SP__cSPSpaceToolData_ mNPCAirWeapon;  // 0x66c
        EA::AutoRefCount_SP__cSPSpaceToolData_ mNPCAbductWeapon;  // 0x670
        EA::AutoRefCount_SP__cGameData_ mDefenseBehaviorTarget;  // 0x674
        EA::AutoRefCount_SP__cGameData_ mAttackBehaviorTarget;  // 0x678
        SP::cStarRecord * mNPCHomeStarRecord;  // 0x67c
        SP::cGonzagoTimer mUncontrollableLocomotionTimer;  // 0x680
        EA::AutoRefCount_SP__cHitSphere_ mHitSphere;  // 0x6a0
        eastl::bitset_6_ mFlags;  // 0x6a4
        eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x6a8
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mPlayerDeathEffect;  // 0x6b8
        float mEnergy;  // 0x6bc
        float mMaxEnergy;  // 0x6c0
        int mWeaponLevel;  // 0x6c4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPGameDataUFO) == 0x6c8, "SP::cSPGameDataUFO size mismatch vs pre-release PDB");
}
